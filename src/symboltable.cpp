// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: SymbolTable modified to throw a DuplicateVar exception if an
// existing variable with the same Symbol.variable already exists in the
// vector<Symbol>. Throws an UninitializedVar exception if the variable name
// string does not match any Symbol.variable in the vector<Symbol>.
//
// CMSC 330 Advanced Programming Languages
// Project 2 Skeleton
// UMGC CITE
// Spring 2023

// This file contains the body of the functions contained in The SymbolTable
// class. The insert function inserts a new variable symbol and its value into
// the symbol table and the lookUp function returns that value of the supplied
// variable symbol name.

#include "uninitializedvar.h"
#include <string>
#include <vector>
using namespace std;

#include "duplicatevar.h"
#include "symboltable.h"

void SymbolTable::insert(string variable, double value) {
    const Symbol &symbol = Symbol(variable, value);
    for (int i = 0; i < elements.size(); i++)
        if (elements[i].variable == variable)
            throw DuplicateVar(variable + " Already in use");
    elements.push_back(symbol);
}

double SymbolTable::lookUp(string variable) const {
    for (int i = 0; i < elements.size(); i++)
        if (elements[i].variable == variable)
            return elements[i].value;
    throw UninitializedVar(variable + " Uninitialized");
}

void SymbolTable::clearElements() { elements.clear(); }
