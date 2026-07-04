#include "codegen.h"
#include <stdexcept>

using namespace std;

// ── Utilities ─────────────────────────────────────────────────────────────────
void CodeGen::indent() {
    for (int i = 0; i < indentLevel; i++) out << "    ";
}

string CodeGen::freshTemp() {
    return "_t" + to_string(tempCount++);
}

string CodeGen::cType(DataType t) {
    switch (t) {
        case DataType::Int:    return "int";
        case DataType::Float:  return "float";
        case DataType::Bool:   return "int";   // C has no bool, use int
        case DataType::String: return "char*";
        case DataType::Void:   return "void";
        default:               return "int";
    }
}

string CodeGen::printFmt(DataType t) {
    switch (t) {
        case DataType::Int:    return "%d";
        case DataType::Float:  return "%f";
        case DataType::Bool:   return "%d";
        case DataType::String: return "%s";
        default:               return "%d";
    }
}

// ── Entry ─────────────────────────────────────────────────────────────────────
string CodeGen::generate(ASTNode* root) {
    out << "#include <stdio.h>\n";
    out << "#include <string.h>\n\n";
    emitProgram(root);
    return out.str();
}

void CodeGen::emitProgram(ASTNode* node) {
    // First pass: emit function declarations
    for (auto& child : node->children)
        if (child->kind == NodeKind::FuncDecl) emitFuncDecl(child.get());

    // Wrap top-level non-function statements in main()
    out << "\nint main() {\n";
    indentLevel++;
    for (auto& child : node->children)
        if (child->kind != NodeKind::FuncDecl) emitStmt(child.get());
    indent(); out << "return 0;\n";
    indentLevel--;
    out << "}\n";
}

// ── Statement dispatcher ──────────────────────────────────────────────────────
void CodeGen::emitStmt(ASTNode* node) {
    if (!node) return;
    switch (node->kind) {
        case NodeKind::VarDecl:  emitVarDecl(node);  break;
        case NodeKind::Assign:   emitAssign(node);   break;
        case NodeKind::If:       emitIf(node);       break;
        case NodeKind::For:      emitFor(node);      break;
        case NodeKind::Print:    emitPrint(node);    break;
        case NodeKind::Return:   emitReturn(node);   break;
        case NodeKind::FuncCall:
            indent();
            out << emitFuncCall(node) << ";\n";
            break;
        case NodeKind::Block:
            emitBlock(node);
            break;
        default: break;
    }
}

void CodeGen::emitBlock(ASTNode* node) {
    out << " {\n";
    indentLevel++;
    for (auto& child : node->children) emitStmt(child.get());
    indentLevel--;
    indent(); out << "}";
}

// ── Declarations ──────────────────────────────────────────────────────────────
void CodeGen::emitVarDecl(ASTNode* node) {
    indent();
    out << cType(node->declType) << " " << node->sval;
    if (!node->children.empty())
        out << " = " << emitExpr(node->child(0));
    out << ";\n";
}

void CodeGen::emitAssign(ASTNode* node) {
    indent();
    out << node->sval << " = " << emitExpr(node->child(0)) << ";\n";
}

// ── Control flow ──────────────────────────────────────────────────────────────
void CodeGen::emitIf(ASTNode* node) {
    indent();
    out << "if (" << emitExpr(node->child(0)) << ")";
    emitBlock(node->child(1));
    if (node->children.size() > 2 && node->child(2)) {
        out << " else";
        if (node->child(2)->kind == NodeKind::If) {
            out << " ";
            emitIf(node->child(2));
            return;
        }
        emitBlock(node->child(2));
    }
    out << "\n";
}

void CodeGen::emitFor(ASTNode* node) {
    indent();
    out << "for (";

    auto* init = node->child(0);
    if (init) {
        if (init->kind == NodeKind::VarDecl)
            out << cType(init->declType) << " " << init->sval
                << (init->children.empty() ? "" : " = " + emitExpr(init->child(0)));
        else if (init->kind == NodeKind::Assign)
            out << init->sval << " = " << emitExpr(init->child(0));
    }

    out << "; ";

    if (node->child(1)) out << emitExpr(node->child(1));

    out << "; ";

    auto* upd = node->child(2);
    if (upd && upd->kind == NodeKind::Assign)
        out << upd->sval << " = " << emitExpr(upd->child(0));

    out << ")";
    emitBlock(node->child(3));
    out << "\n";
}

// ── Print ─────────────────────────────────────────────────────────────────────
void CodeGen::emitPrint(ASTNode* node) {
    indent();
    out << "printf(\"";

    for (size_t i = 0; i < node->children.size(); i++) {
        if (i) out << " ";
        out << printFmt(node->child(i)->type);
    }

    out << "\\n\"";

    for (auto& child : node->children)
        out << ", " << emitExpr(child.get());

    out << ");\n";
}

// ── Functions ─────────────────────────────────────────────────────────────────
void CodeGen::emitFuncDecl(ASTNode* node) {
    out << cType(node->declType) << " " << node->sval << "(";

    int bodyIdx = (int)node->children.size() - 1;

    for (int i = 0; i < bodyIdx; i++) {
        if (i) out << ", ";
        auto* param = node->child(i);
        out << cType(param->declType) << " " << param->sval;
    }

    out << ")";
    emitBlock(node->child(bodyIdx));
    out << "\n\n";
}

void CodeGen::emitReturn(ASTNode* node) {
    indent();
    out << "return";

    if (!node->children.empty())
        out << " " << emitExpr(node->child(0));

    out << ";\n";
}

// ── Expressions ───────────────────────────────────────────────────────────────
string CodeGen::emitExpr(ASTNode* node) {
    if (!node) return "0";

    switch (node->kind) {
        case NodeKind::IntLit:   return to_string(node->ival);
        case NodeKind::FloatLit: return to_string(node->fval);
        case NodeKind::StrLit:   return "\"" + node->sval + "\"";
        case NodeKind::BoolLit:  return node->bval ? "1" : "0";
        case NodeKind::Ident:    return node->sval;

        case NodeKind::BinOp:
            return "(" + emitExpr(node->child(0)) + " " + node->sval + " " +
                   emitExpr(node->child(1)) + ")";

        case NodeKind::UnaryOp:
            return "(" + node->sval + emitExpr(node->child(0)) + ")";

        case NodeKind::FuncCall:
            return emitFuncCall(node);

        default:
            return "0";
    }
}

string CodeGen::emitFuncCall(ASTNode* node) {
    string s = node->sval + "(";

    for (size_t i = 0; i < node->children.size(); i++) {
        if (i) s += ", ";
        s += emitExpr(node->child(i));
    }

    s += ")";
    return s;
}