#include "instructor.hpp"

Instructor::Instructor(int i, string n, string e, string d)
    : Person(i, n, e) {
    department = d;
}

string Instructor::role() const { return "Instructor"; }
string Instructor::getDepartment() const { return department; }
