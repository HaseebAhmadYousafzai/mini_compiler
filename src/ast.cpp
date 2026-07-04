#include "ast.h"
#include <iostream>

using namespace std;

void printAST(const ASTNode* node, int indent) {
    if (!node) return;
    string pad(indent * 2, ' ');

    auto kindName = [](NodeKind k) -> string {
        switch (k) {
            case NodeKind::Program:  return "Program";
            case NodeKind::VarDecl:  return "VarDecl";
            case NodeKind::Assign:   return "Assign";
            case NodeKind::If:       return "If";
            case NodeKind::For:      return "For";
            case NodeKind::Print:    return "Print";
            case NodeKind::Return:   return "Return";
            case NodeKind::Block:    return "Block";
            case NodeKind::FuncDecl: return "FuncDecl";
            case NodeKind::FuncCall: return "FuncCall";
            case NodeKind::BinOp:    return "BinOp";
            case NodeKind::UnaryOp:  return "UnaryOp";
            case NodeKind::IntLit:   return "IntLit";
            case NodeKind::FloatLit: return "FloatLit";
            case NodeKind::StrLit:   return "StrLit";
            case NodeKind::BoolLit:  return "BoolLit";
            case NodeKind::Ident:    return "Ident";
            default:                 return "?";
        }
    };

    cout << pad << "[" << kindName(node->kind) << "]";

    // Print payload
    switch (node->kind) {
        case NodeKind::IntLit:   cout << " " << node->ival; break;
        case NodeKind::FloatLit: cout << " " << node->fval; break;
        case NodeKind::StrLit:   cout << " \"" << node->sval << "\""; break;
        case NodeKind::BoolLit:  cout << " " << (node->bval ? "true" : "false"); break;
        case NodeKind::Ident:    cout << " " << node->sval; break;
        case NodeKind::BinOp:
        case NodeKind::UnaryOp:  cout << " '" << node->sval << "'"; break;
        case NodeKind::VarDecl:
        case NodeKind::FuncDecl: cout << " " << dataTypeStr(node->declType) << " " << node->sval; break;
        case NodeKind::Assign:
        case NodeKind::FuncCall: cout << " " << node->sval; break;
        default: break;
    }
    cout << "\n";

    for (const auto& child : node->children)
        printAST(child.get(), indent + 1);
}