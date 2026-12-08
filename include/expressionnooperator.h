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
