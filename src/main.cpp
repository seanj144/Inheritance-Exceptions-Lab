#include <iostream>
#include "student.hpp"
#include "instructor.hpp"
using namespace std;

int main() {
    Student s(1, "Alice", "alice@email.com", "Computer Science");
    Instructor t(2, "Dr. Bob", "bob@email.com", "Math");

    cout << s.role() << ": " << s.getName() << " majors in " << s.getMajor() << endl;
    cout << t.role() << ": " << t.getName() << " works in " << t.getDepartment() << endl;

    return 0;
}
