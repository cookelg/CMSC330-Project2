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
