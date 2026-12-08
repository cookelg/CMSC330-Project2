// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the DuplicateVar
// Exception class, which is a subclass of std::runtime_error. Its constructor
// initializes the const string it inherits from std::runtime_error by calling
// the constructor of the std::runtime_error class. It inherits the functions
// required to throw and handle exceptions, and print console as needed. The
// inteded use of this exception for SymbolTable to handle a case when
// SymbolTable::insert(string variable, double value) is called when a valiable
// of the same name already exists in the vector<Symbol>.
//
#pragma once
#include <stdexcept>
#include <string>

class DuplicateVar : public std::runtime_error {
  public:
    DuplicateVar(const std::string &message) : std::runtime_error(message) {}
};
