#include "profile.h"
#include <iostream>

void showProfile(const Student& student) {
    std::cout << "\n========== PROFILE ==========\n";
    std::cout << "ID         : " << student.id << '\n';
    std::cout << "Name       : " << student.name << '\n';
    std::cout << "Email      : " << student.email << '\n';
    std::cout << "Department : " << student.department << '\n';
    std::cout << "Semester   : " << student.semester << '\n';
    std::cout << "CGPA       : " << student.cgpa << '\n';
}

void showAcademicIdentity(const Student& student) {
    std::cout << "\nAcademic identity: "
              << student.department
              << ", Semester " << student.semester << '\n';
}
