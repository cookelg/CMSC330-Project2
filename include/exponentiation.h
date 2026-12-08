#pragma once

#include "subexpression.h"
#include <cmath>

class Exponentiation : public SubExpression {
  public:
    Exponentiation(Expression *left, Expression *right)
        : SubExpression(left, right) {}
    double evaluate() { return std::pow(left->evaluate(), right->evaluate()); }
};
