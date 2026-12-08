// CMSC 330 Advanced Programming Languages
// Project 2 Skeleton
// UMGC CITE
// Spring 2023

// This file contains the body of the functions contained in The SubExpression
// class, which includes the constructor that initializes the left and right
// subexpressions and the static function parse parses the subexpression.
// Addition and subtraction are the two operators that are implemented.

#include "average.h"
#include "divide.h"
#include "exponentiation.h"
#include "expressionnooperator.h"
#include "maximum.h"
#include "minimum.h"
#include "minus.h"
#include "modulo.h"
#include "multiply.h"
#include "plus.h"
#include <iostream>
#include <sstream>
using namespace std;

#include "expression.h"
#include "operand.h"
#include "quaternary.h"
#include "subexpression.h"
#include "ternary.h"
#include "unary.h"

SubExpression::SubExpression(Expression *left, Expression *right) {
    this->left = left;
    this->right = right;
}

Expression *SubExpression::parse(stringstream &in) {
    Expression *left;
    Expression *right;
    Expression *ternary;
    Expression *quaternary;
    char operation, paren;

    left = Operand::parse(in);

    if (in.peek() == ',') {
        return new ExpressionNoOperator(left);
    }

    in >> operation;

    switch (operation) {
    case '~':
        in >> ws;
        in >> paren;
        return new Unary(left);
    case '+':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Plus(left, right);
    case '-':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Minus(left, right);
    case '*':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Multiply(left, right);
    case '/':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Divide(left, right);
    case '%':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Modulo(left, right);
    case '<':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Minimum(left, right);
    case '>':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Maximum(left, right);
    case '^':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Exponentiation(left, right);
    case '&':
        in >> ws;
        right = Operand::parse(in);
        in >> paren;
        return new Average(left, right);
    case '?':
        in >> ws;
        right = Operand::parse(in);
        in >> ws;
        ternary = Operand::parse(in);
        in >> paren;
        return new Ternary(left, right, ternary);
    case '#':
        in >> ws;
        right = Operand::parse(in);
        in >> ws;
        ternary = Operand::parse(in);
        in >> ws;
        quaternary = Operand::parse(in);
        in >> paren;
        return new Quaternary(left, right, ternary, quaternary);
    }
    return 0;
}

// Expression *SubExpression::parse(stringstream &in) {
//     Expression *left;
//     Expression *right;
//     char operation, paren;
//
//     left = Operand::parse(in);
//     in >> operation;
//     right = Operand::parse(in);
//     in >> paren;
//     switch (operation) {
//     case '+':
//         return new Plus(left, right);
//     case '-':
//         return new Minus(left, right);
//     }
//     return 0;
// }

// SubExpression::SubExpression(Expression *expressions) {
//     this->expressions = expressions;
// }
//
// Expression *SubExpression::parse(stringstream &in) {
//     Expression *expressions;
//     char operation, paren;
//
//     if (isalnum(in.peek())) {
//         expressions = Operand::parse(in);
//         in >> paren;
//     } else {
//         expressions = SubExpression::parse(in);
//         in >> paren;
//     }
//
//     switch (in.peek()) {
//     case '~':
//         return new UnaryExpression(expressions);
//         break;
//     case '+':
//     case '-':
//     case '*':
//     case '/':
//     case '^':
//     case '<':
//     case '>':
//     case '&':
//         expressions = BinaryExpression::parse(in);
//         break;
//     case '?':
//         expressions = TernaryExpression::parse(in);
//         break;
//     case '#':
//         expressions = QuaternaryExpression::parse(in);
//         break;
//     }
//
//     return expressions;
// }
