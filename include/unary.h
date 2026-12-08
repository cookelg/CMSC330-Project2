#pragma once

#include "expression.h"

class Unary : public Expression {
  public:
    Unary(Expression *expression) { this->expression = expression; }
    double evaluate() { return -(expression->evaluate()); }

  protected:
    Expression *expression;
};
