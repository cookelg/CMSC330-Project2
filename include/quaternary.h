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
