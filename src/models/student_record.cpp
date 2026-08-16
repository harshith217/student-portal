#include "student.h"
#include <iostream>

void displayStudent(const Student& student) {
    std::cout << "\n========== STUDENT PROFILE ==========\n";
    std::cout << "Student ID : " << student.id << '\n';
    std::cout << "Name       : " << student.name << '\n';
    std::cout << "Email      : " << student.email << '\n';
    std::cout << "Department : " << student.department << '\n';
    std::cout << "Semester   : " << student.semester << '\n';
    std::cout << "CGPA       : " << student.cgpa << '\n';
    std::cout << "=====================================\n";
}
