// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the Minimum class,
// which is a subclass of SubExpression, which in turn is a subclass of the
// Expression. Because both of its functions are one line functions, they are
// implemented as inline functions. Its constructor initializes the left and
// right subexpressions it inherits from SubExpression by calling the
// constructor of the SubExpression class. Because it is an indirect subclass of
// Expression it must implement the evaluate function, which it does by
// returning either the values of the left or right subexpression depending on
// which is less than the other.
//
#pragma once

#include "subexpression.h"
#include <algorithm>

class Minimum : public SubExpression {
  public:
    Minimum(Expression *left, Expression *right) : SubExpression(left, right) {}
    double evaluate() { return std::min(left->evaluate(), right->evaluate()); }
};
