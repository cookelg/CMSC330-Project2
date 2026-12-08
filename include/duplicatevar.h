#pragma once
#include <stdexcept>
#include <string>

class DuplicateVar : public std::runtime_error {
  public:
    DuplicateVar(const std::string &message) : std::runtime_error(message) {}
};
