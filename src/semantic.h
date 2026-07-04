#pragma once
#include "ast.h"
#include "symtable.h"
#include <string>
#include <vector>

struct SemanticError {
    int         line;
    std::string message;
};

class SemanticAnalyzer {
public:
    // Run analysis on the whole program. Returns false if errors found.
    bool analyze(ASTNode* root);

    const std::vector<SemanticError>& errors() const { return errs; }
    void printErrors() const;

private:
    SymbolTable              symTable;
    std::vector<SemanticError> errs;
    DataType                 currentFuncReturn = DataType::Void;

    void        error(int line, const std::string& msg);

    void        visitProgram(ASTNode* node);
    void        visitStmt(ASTNode* node);
    void        visitBlock(ASTNode* node);
    void        visitVarDecl(ASTNode* node);
    void        visitAssign(ASTNode* node);
    void        visitIf(ASTNode* node);
    void        visitFor(ASTNode* node);
    void        visitPrint(ASTNode* node);
    void        visitFuncDecl(ASTNode* node);
    void        visitReturn(ASTNode* node);
    DataType    visitExpr(ASTNode* node);
    DataType    visitFuncCall(ASTNode* node);

    // Type helpers
    bool        isNumeric(DataType t);
    DataType    binaryResultType(const std::string& op, DataType l, DataType r, int line);
};
