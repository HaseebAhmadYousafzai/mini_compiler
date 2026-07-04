#pragma once
#include <string>
#include <vector>
#include <memory>

// Forward declarations
struct ASTNode;
using ASTNodePtr = std::unique_ptr<ASTNode>;
using ASTList   = std::vector<ASTNodePtr>;

// ── Node kinds ────────────────────────────────────────────────────────────────
enum class NodeKind {
    // Statements
    Program, VarDecl, Assign,
    If, For, Print, Return, Block,
    // Functions
    FuncDecl, FuncCall,
    // Expressions
    BinOp, UnaryOp,
    // Literals / leaves
    IntLit, FloatLit, StrLit, BoolLit, Ident,
};

// ── Data types ────────────────────────────────────────────────────────────────
enum class DataType { Int, Float, Bool, String, Void, Unknown };

inline std::string dataTypeStr(DataType t) {
    switch (t) {
        case DataType::Int:    return "int";
        case DataType::Float:  return "float";
        case DataType::Bool:   return "bool";
        case DataType::String: return "string";
        case DataType::Void:   return "void";
        default:               return "unknown";
    }
}

// ── Base AST node ─────────────────────────────────────────────────────────────
struct ASTNode {
    NodeKind    kind;
    int         line = 0;          // source line for error reporting
    DataType    type = DataType::Unknown; // filled in by semantic pass

    // Payload fields (union-style, use what applies per kind)
    std::string sval;              // identifier name, operator, string literal
    int         ival = 0;         // int literal
    float       fval = 0.0f;      // float literal
    bool        bval = false;     // bool literal
    DataType    declType = DataType::Unknown; // declared type for VarDecl/FuncDecl

    ASTList     children;         // generic child list

    // Named child accessors (for readability in later passes)
    ASTNode* child(size_t i) const {
        return i < children.size() ? children[i].get() : nullptr;
    }

    explicit ASTNode(NodeKind k, int ln = 0) : kind(k), line(ln) {}
};

// ── Builder helpers ───────────────────────────────────────────────────────────
inline ASTNodePtr makeNode(NodeKind k, int line = 0) {
    return std::make_unique<ASTNode>(k, line);
}

// Pretty-print the AST (implemented in ast.cpp)
void printAST(const ASTNode* node, int indent = 0);
