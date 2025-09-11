#pragma once
#include <string>
using namespace std;

// Base class
class Person {
protected:
    int id;
    string name;
    string email;

public:
    Person(int i, string n, string e);
    virtual ~Person() {}

    virtual string role() const = 0; // must be defined by child
    int getId() const;
    string getName() const;
    string getEmail() const;
};
