#pragma once

#include "subexpression.h"
#include <cmath>

class Modulo : public SubExpression {
  public:
    Modulo(Expression *left, Expression *right) : SubExpression(left, right) {}
    double evaluate() { return std::fmod(left->evaluate(), right->evaluate()); }
};
