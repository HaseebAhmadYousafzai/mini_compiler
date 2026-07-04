#include "symtable.h"
#include <iostream>

void SymbolTable::pushScope() {
    scopes.emplace_back();
}

void SymbolTable::popScope() {
    if (!scopes.empty()) scopes.pop_back();
}

bool SymbolTable::insert(const Symbol& sym) {
    if (scopes.empty()) return false;
    auto& top = scopes.back();
    if (top.count(sym.name)) return false;   // duplicate in this scope
    top[sym.name] = sym;
    return true;
}

std::optional<Symbol> SymbolTable::lookup(const std::string& name) const {
    // Walk scopes from innermost to outermost
    for (auto it = scopes.rbegin(); it != scopes.rend(); ++it) {
        auto found = it->find(name);
        if (found != it->end()) return found->second;
    }
    return std::nullopt;
}

bool SymbolTable::existsInCurrentScope(const std::string& name) const {
    if (scopes.empty()) return false;
    return scopes.back().count(name) > 0;
}

void SymbolTable::dump() const {
    std::cout << "=== Symbol Table Dump ===\n";
    for (int i = 0; i < (int)scopes.size(); i++) {
        std::cout << "Scope " << i << ":\n";
        for (auto& [name, sym] : scopes[i]) {
            std::cout << "  " << dataTypeStr(sym.type) << " " << name;
            if (sym.isFunction) {
                std::cout << "(";
                for (int j = 0; j < (int)sym.paramTypes.size(); j++) {
                    if (j) std::cout << ", ";
                    std::cout << dataTypeStr(sym.paramTypes[j]);
                }
                std::cout << ")";
            }
            std::cout << " [line " << sym.line << "]\n";
        }
    }
}
