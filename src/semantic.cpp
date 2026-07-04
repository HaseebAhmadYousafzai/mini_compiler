#include "semantic.h"
#include <iostream>

using namespace std;

// ── Helpers ───────────────────────────────────────────────────────────────────
void SemanticAnalyzer::error(int line, const std::string& msg) {
    errs.push_back({line, msg});
}

void SemanticAnalyzer::printErrors() const {
    for (auto& e : errs)
        cerr << "[Semantic Error] Line " << e.line << ": " << e.message << "\n";
}

bool SemanticAnalyzer::isNumeric(DataType t) {
    return t == DataType::Int || t == DataType::Float;
}

DataType SemanticAnalyzer::binaryResultType(const string& op, DataType l, DataType r, int line) {
    // Comparison operators always return bool
    if (op == "==" || op == "!=" || op == "<" || op == ">" || op == "<=" || op == ">=") {
        if (l != r)
            error(line, "Type mismatch in comparison '" + op + "'");
        return DataType::Bool;
    }

    // Logical operators
    if (op == "&&" || op == "||") {
        if (l != DataType::Bool || r != DataType::Bool)
            error(line, "Operands of '" + op + "' must be bool");
        return DataType::Bool;
    }

    // Arithmetic
    if (op == "+" || op == "-" || op == "*" || op == "/" || op == "%") {
        if (op == "+" && l == DataType::String && r == DataType::String)
            return DataType::String;

        if (!isNumeric(l) || !isNumeric(r))
            error(line, "Arithmetic operator '" + op + "' requires numeric operands");

        return (l == DataType::Float || r == DataType::Float)
               ? DataType::Float
               : DataType::Int;
    }

    return DataType::Unknown;
}

// ── Entry point ───────────────────────────────────────────────────────────────
bool SemanticAnalyzer::analyze(ASTNode* root) {
    symTable.pushScope();
    visitProgram(root);
    symTable.popScope();
    symTable.dump();
    return errs.empty();
}

void SemanticAnalyzer::visitProgram(ASTNode* node) {
    for (auto& child : node->children)
        visitStmt(child.get());
}

// ── Statement dispatcher ──────────────────────────────────────────────────────
void SemanticAnalyzer::visitStmt(ASTNode* node) {
    if (!node) return;

    switch (node->kind) {
        case NodeKind::VarDecl:  visitVarDecl(node);  break;
        case NodeKind::Assign:   visitAssign(node);   break;
        case NodeKind::If:       visitIf(node);       break;
        case NodeKind::For:      visitFor(node);      break;
        case NodeKind::Print:    visitPrint(node);    break;
        case NodeKind::FuncDecl: visitFuncDecl(node); break;
        case NodeKind::Return:   visitReturn(node);   break;
        case NodeKind::FuncCall:  visitFuncCall(node); break;
        case NodeKind::Block:    visitBlock(node);    break;
        default:
            error(node->line, "Unknown statement kind");
    }
}

void SemanticAnalyzer::visitBlock(ASTNode* node) {
    symTable.pushScope();
    for (auto& child : node->children)
        visitStmt(child.get());
    symTable.popScope();
}

// ── Variable declaration ──────────────────────────────────────────────────────
void SemanticAnalyzer::visitVarDecl(ASTNode* node) {
    if (symTable.existsInCurrentScope(node->sval))
        error(node->line, "Variable '" + node->sval + "' already declared in this scope");

    DataType declared = node->declType;

    if (!node->children.empty()) {
        DataType initType = visitExpr(node->child(0));
        if (initType != declared && initType != DataType::Unknown)
            error(node->line,
                  "Type mismatch: cannot assign " + dataTypeStr(initType) +
                  " to " + dataTypeStr(declared) + " variable '" + node->sval + "'");
    }

    symTable.insert({ node->sval, declared, false, node->line });
}

// ── Assignment ────────────────────────────────────────────────────────────────
void SemanticAnalyzer::visitAssign(ASTNode* node) {
    auto sym = symTable.lookup(node->sval);
    if (!sym)
        error(node->line, "Undeclared variable '" + node->sval + "'");

    DataType rhs = visitExpr(node->child(0));

    if (sym && rhs != sym->type && rhs != DataType::Unknown)
        error(node->line,
              "Cannot assign " + dataTypeStr(rhs) +
              " to variable '" + node->sval +
              "' of type " + dataTypeStr(sym->type));
}

// ── If statement ──────────────────────────────────────────────────────────────
void SemanticAnalyzer::visitIf(ASTNode* node) {
    DataType condType = visitExpr(node->child(0));

    if (condType != DataType::Bool && condType != DataType::Unknown)
        error(node->line,
              "'if' condition must be bool, got " + dataTypeStr(condType));

    visitBlock(node->child(1));

    if (node->children.size() > 2 && node->child(2))
        visitStmt(node->child(2));
}

// ── For statement ─────────────────────────────────────────────────────────────
void SemanticAnalyzer::visitFor(ASTNode* node) {
    symTable.pushScope();

    if (node->child(0)) visitStmt(node->child(0));

    if (node->child(1)) {
        DataType condType = visitExpr(node->child(1));
        if (condType != DataType::Bool && condType != DataType::Unknown)
            error(node->line, "'for' condition must be bool");
    }

    if (node->child(2)) visitStmt(node->child(2));
    if (node->child(3)) visitBlock(node->child(3));

    symTable.popScope();
}

// ── Print ─────────────────────────────────────────────────────────────────────
void SemanticAnalyzer::visitPrint(ASTNode* node) {
    for (auto& child : node->children)
        visitExpr(child.get());
}

// ── Function declaration ──────────────────────────────────────────────────────
void SemanticAnalyzer::visitFuncDecl(ASTNode* node) {
    if (symTable.existsInCurrentScope(node->sval))
        error(node->line, "Function '" + node->sval + "' already declared");

    Symbol funcSym;
    funcSym.name       = node->sval;
    funcSym.type       = node->declType;
    funcSym.isFunction = true;
    funcSym.line       = node->line;

    int bodyIdx = (int)node->children.size() - 1;

    for (int i = 0; i < bodyIdx; i++) {
        auto* param = node->child(i);
        if (param) funcSym.paramTypes.push_back(param->declType);
    }

    symTable.insert(funcSym);

    symTable.pushScope();

    for (int i = 0; i < bodyIdx; i++) {
        auto* param = node->child(i);
        if (param)
            symTable.insert({ param->sval, param->declType, false, param->line });
    }

    DataType savedReturn = currentFuncReturn;
    currentFuncReturn = node->declType;

    if (node->child(bodyIdx))
        visitBlock(node->child(bodyIdx));

    currentFuncReturn = savedReturn;
    symTable.popScope();
}

// ── Return ────────────────────────────────────────────────────────────────────
void SemanticAnalyzer::visitReturn(ASTNode* node) {
    DataType retType =
        node->children.empty() ? DataType::Void : visitExpr(node->child(0));

    if (retType != currentFuncReturn && retType != DataType::Unknown)
        error(node->line,
              "Return type mismatch: expected " + dataTypeStr(currentFuncReturn) +
              ", got " + dataTypeStr(retType));
}

// ── Expressions ───────────────────────────────────────────────────────────────
DataType SemanticAnalyzer::visitExpr(ASTNode* node) {
    if (!node) return DataType::Unknown;

    switch (node->kind) {
        case NodeKind::IntLit:   node->type = DataType::Int;    return DataType::Int;
        case NodeKind::FloatLit: node->type = DataType::Float;  return DataType::Float;
        case NodeKind::StrLit:   node->type = DataType::String; return DataType::String;
        case NodeKind::BoolLit:  node->type = DataType::Bool;   return DataType::Bool;

        case NodeKind::Ident: {
            auto sym = symTable.lookup(node->sval);
            if (!sym) {
                error(node->line, "Undeclared identifier '" + node->sval + "'");
                return DataType::Unknown;
            }
            node->type = sym->type;
            return sym->type;
        }

        case NodeKind::BinOp: {
            DataType l = visitExpr(node->child(0));
            DataType r = visitExpr(node->child(1));
            DataType result = binaryResultType(node->sval, l, r, node->line);
            node->type = result;
            return result;
        }

        case NodeKind::UnaryOp: {
            DataType operand = visitExpr(node->child(0));

            if (node->sval == "!" && operand != DataType::Bool)
                error(node->line, "'!' requires bool operand");

            if (node->sval == "-" && !isNumeric(operand))
                error(node->line, "Unary '-' requires numeric operand");

            node->type = operand;
            return operand;
        }

        case NodeKind::FuncCall:
            return visitFuncCall(node);

        default:
            return DataType::Unknown;
    }
}

DataType SemanticAnalyzer::visitFuncCall(ASTNode* node) {
    auto sym = symTable.lookup(node->sval);

    if (!sym) {
        error(node->line, "Undeclared function '" + node->sval + "'");
        return DataType::Unknown;
    }

    if (!sym->isFunction)
        error(node->line, "'" + node->sval + "' is not a function");

    if (node->children.size() != sym->paramTypes.size()) {
        error(node->line,
              "Function '" + node->sval + "' expects " +
              to_string(sym->paramTypes.size()) + " arguments, got " +
              to_string(node->children.size()));
    } else {
        for (size_t i = 0; i < node->children.size(); i++) {
            DataType argType = visitExpr(node->child(i));

            if (argType != sym->paramTypes[i] && argType != DataType::Unknown)
                error(node->line,
                      "Argument " + to_string(i + 1) +
                      " of '" + node->sval + "': expected " +
                      dataTypeStr(sym->paramTypes[i]) +
                      ", got " + dataTypeStr(argType));
        }
    }

    node->type = sym->type;
    return sym->type;
}
