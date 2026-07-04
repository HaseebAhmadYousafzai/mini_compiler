#pragma once
#include "ast.h"
#include <string>
#include <sstream>
#include <unordered_map>

// ── Tree-walk interpreter / C code emitter ────────────────────────────────────
// This generates equivalent C code from the AST, which you can then compile.
// Swap out genStmt/genExpr to target bytecode or assembly instead.

class CodeGen {
public:
    std::string generate(ASTNode* root);   // returns generated C source

private:
    std::ostringstream out;
    int                indentLevel = 0;
    int                tempCount   = 0;

    void        indent();
    std::string freshTemp();

    void        emitProgram(ASTNode* node);
    void        emitStmt(ASTNode* node);
    void        emitBlock(ASTNode* node);
    void        emitVarDecl(ASTNode* node);
    void        emitAssign(ASTNode* node);
    void        emitIf(ASTNode* node);
    void        emitFor(ASTNode* node);
    void        emitPrint(ASTNode* node);
    void        emitFuncDecl(ASTNode* node);
    void        emitReturn(ASTNode* node);

    std::string emitExpr(ASTNode* node);   // returns C expression string
    std::string emitFuncCall(ASTNode* node);

    std::string cType(DataType t);
    std::string printFmt(DataType t);
};
