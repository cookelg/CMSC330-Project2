// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: This file contains the class definition of the Quaternary class,
// which is a subclass of SubExpression, which in turn is a subclass of the
// Expression. Because both of its functions are one line functions, they are
// implemented as inline functions. Its constructor initializes the left and
// right subexpressions it inherits from SubExpression by calling the
// constructor of the SubExpression class, while isZero and greaterThanZero-are
// initilized through its own constructor. Because it is an indirect subclass of
// Expression it must implement the evaluate function, which it does by
// returning this->right if this->left less than zero, this->isZero if
// this->left is equal to zero, and this->greaterThanZero- if this->left is
// greater than zero.
//
#pragma once

#include "subexpression.h"

class Quaternary : public SubExpression {
  public:
    Quaternary(Expression *leftExpression, Expression *lessThanZero,
               Expression *isZero, Expression *greaterThanZero)
        : SubExpression(leftExpression, lessThanZero) {
        this->isZero = isZero;
        this->greaterThanZero = greaterThanZero;
    }
    double evaluate() {
        return (left->evaluate() > 0)   ? greaterThanZero->evaluate()
               : (left->evaluate() < 0) ? right->evaluate()
                                        : isZero->evaluate();
    }

  protected:
    Expression *isZero;
    Expression *greaterThanZero;
};
