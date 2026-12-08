#pragma once
#include <stdexcept>
#include <string>

class UninitializedVar : public std::runtime_error {
  public:
    UninitializedVar(const std::string &message)
        : std::runtime_error(message) {}
};
