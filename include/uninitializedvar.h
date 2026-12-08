// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the UninitializedVar
// Exception class, which is a subclass of std::runtime_error. Its constructor
// initializes the const string it inherits from std::runtime_error by calling
// the constructor of the std::runtime_error class. It inherits the functions
// required to throw and handle exceptions, and print notifications to the
// console as needed. The inteded use of this exception for SymbolTable to
// handle a case when an un-initialized variable is passed to the
// SymbolTable::lookup(string variable) function.
//
#pragma once
#include <stdexcept>
#include <string>

class UninitializedVar : public std::runtime_error {
  public:
    UninitializedVar(const std::string &message)
        : std::runtime_error(message) {}
};
