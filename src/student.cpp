#include "student.hpp"

Student::Student(int i, string n, string e, string m)
    : Person(i, n, e) {
    major = m;
}

string Student::role() const { return "Student"; }
string Student::getMajor() const { return major; }
