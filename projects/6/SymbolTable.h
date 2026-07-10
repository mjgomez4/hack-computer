#ifndef SYMBOLTABLE_H
#define SYMBOLTABLE_H
#include "parser.h"
#include <unordered_map>

class SymbolTable {

    public:
        // loads predefined symbols
        SymbolTable();
        void addEntry(string symbol, int address);
        bool contains(string symbol);
        int getAddress(string symbol);

    private:
        unordered_map<string, int> table;
};

#endif