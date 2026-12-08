// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This header file was modified to add the void clearElements()
// function which will clear this->elements.
//
// CMSC 330 Advanced Programming Languages
// Project 2 Skeleton
// UMGC CITE
// Spring 2023

#pragma once

#include <string>
#include <vector>

// This file contains the class definition of the SymbolTable class. The symbol
// table is represented with a vector (list) of type Symbol which is a pair
// consisting of a variable and its associated value. The body of its functions
// are defined in symboltable.cpp.

class SymbolTable {
  public:
    SymbolTable() {}
    void insert(std::string variable, double value);
    double lookUp(std::string variable) const;
    void clearElements();

  private:
    struct Symbol {
        Symbol(std::string variable, double value) {
            this->variable = variable;
            this->value = value;
        }
        std::string variable;
        double value;
    };
    std::vector<Symbol> elements;
};
