#pragma once
#include "person.hpp"

class Instructor : public Person {
    string department;

public:
    Instructor(int i, string n, string e, string d);
    string role() const override;
    string getDepartment() const;
};
