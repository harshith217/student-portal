#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    std::string id;
    std::string name;
    std::string email;
    std::string department;
    int semester;
    double cgpa;
};

void displayStudent(const Student& student);

#endif
