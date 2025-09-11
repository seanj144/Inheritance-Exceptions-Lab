#pragma once
#include <string>
#include "person.hpp"
#include "student.hpp"
#include "instructor.hpp"
using namespace std;

// Return a header line for CSV files
inline string csvHeader() {
    return "id,name,email,role,extra";
}

// Convert a Person (Student or Instructor) into a CSV row
inline string toCSVRow(const Person& p) {
    string row = to_string(p.getId()) + "," + p.getName() + "," + p.getEmail() + "," + p.role();

    // Check if it's a Student
    if (p.role() == "Student") {
        const Student& s = (const Student&)p;
        row += "," + s.getMajor();
    }
    // Or an Instructor
    else if (p.role() == "Instructor") {
        const Instructor& t = (const Instructor&)p;
        row += "," + t.getDepartment();
    }

    return row;
}
