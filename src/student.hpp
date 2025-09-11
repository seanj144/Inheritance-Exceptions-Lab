#pragma once
#include "person.hpp"

class Student : public Person {
    string major;

public:
    Student(int i, string n, string e, string m);
    string role() const override;
    string getMajor() const;
};
