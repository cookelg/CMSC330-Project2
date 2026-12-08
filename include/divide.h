// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the Divide class,
// which is a subclass of SubExpression, which in turn is a subclass of the
// Expression. Because both of its functions are one line functions, they are
// implemented as inline functions. Its constructor initializes the left and
// right subexpressions it inherits from SubExpression by calling the
// constructor of the SubExpression class. Because it is an indirect subclass of
// Expression it must implement the evaluate function, which it does by
// returning the values of the left subexpression divided by of the values of
// the right subexpression. e.g. 2^3 = 8
//
#pragma once

#include "subexpression.h"

class Divide : public SubExpression {
  public:
    Divide(Expression *left, Expression *right) : SubExpression(left, right) {}
    double evaluate() { return left->evaluate() / right->evaluate(); }
};
