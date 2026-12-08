// Lawrence Cooke
// 7 December 2026
// CMSC330 Project 2
// Description: parseName function was modified so that a name can include
// underscores other than the first character.
//
// CMSC 330 Advanced Programming Languages
// Project 2 Skeleton
// UMGC CITE
// Spring 2023

// This file contains the body of the function parseName. That function consumes
// all alphanumeric characters until the next whitespace and returns the name
// that those characters form.

#include <cctype>
#include <sstream>
#include <string>
using namespace std;

#include "parse.h"

string parseName(stringstream &in) {
    char alnum;
    string name = "";

    in >> ws;
    if (isalnum(in.peek())) {
        while (isalnum(in.peek()) || in.peek() == '_') {
            in >> alnum;
            name += alnum;
        }
    }
    return name;
}
