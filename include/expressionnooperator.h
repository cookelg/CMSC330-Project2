// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the
// ExpressionOperator class, which is a subclass of Expression. Because both of
// its functions are one line functions, they are implemented as inline
// functions. Its constructor initializes its subexpression by calling its
// constructor. Because it is an subclass of
// Expression it must implement the evaluate function, which it does by
// returning the value of the expression itself. This is to handle a case where
// a subexpression is not followed by any operator
//
#pragma once

#include "expression.h"

class ExpressionNoOperator : public Expression {
  public:
    ExpressionNoOperator(Expression *expression) {
        this->expression = expression;
    }
    double evaluate() { return expression->evaluate(); }

  protected:
    Expression *expression;
};
