// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the Unary class,
// which is a subclass of Expression. Its constructor initializes its only
// expression. Because it is an indirect subclass of Expression it must
// implement the evaluate function, which it does by returning the sum of the
// values of negative value of its evaluated expression.
//
#pragma once

#include "expression.h"

class Unary : public Expression {
  public:
    Unary(Expression *expression) { this->expression = expression; }
    double evaluate() { return -(expression->evaluate()); }

  protected:
    Expression *expression;
};
