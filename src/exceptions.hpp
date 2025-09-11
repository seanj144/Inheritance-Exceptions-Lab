#pragma once
#include <stdexcept>
using namespace std;

// For invalid data (like bad email, empty name, etc.)
struct ValidationError : public runtime_error {
    ValidationError(const string& msg) : runtime_error(msg) {}
};

// For problems saving/loading data
struct SerializationError : public runtime_error {
    SerializationError(const string& msg) : runtime_error(msg) {}
};
