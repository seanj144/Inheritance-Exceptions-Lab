#include "person.hpp"

Person::Person(int i, string n, string e) {
    id = i;
    name = n;
    email = e;
}

int Person::getId() const { return id; }
string Person::getName() const { return name; }
string Person::getEmail() const { return email; }
