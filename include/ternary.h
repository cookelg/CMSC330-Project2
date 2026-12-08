// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the Ternary class,
// which is a subclass of SubExpression, which in turn is a subclass of the
// Expression. Because both of its functions are one line functions, they are
// implemented as inline functions. Its constructor initializes the left and
// right subexpressions it inherits from SubExpression by calling the
// constructor of the SubExpression class, while isZero is initilized through
// its own constructor. Because it is an indirect subclass of the SubExpression
// class. Because it is an indirect subclass of Expression it must implement the
// evaluate function, which it does by returning this->right if left is not
// zero, and this->isZero if this->left is equal to zero.
//
#pragma once

#include "subexpression.h"

class Ternary : public SubExpression {
  public:
    Ternary(Expression *leftExpression, Expression *notZero, Expression *isZero)
        : SubExpression(leftExpression, notZero) {
        this->isZero = isZero;
    }
    double evaluate() {
        return left->evaluate() != 0 ? right->evaluate() : isZero->evaluate();
    }

  protected:
    Expression *isZero;
};
