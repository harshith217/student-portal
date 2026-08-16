#include "dashboard.h"
#include <iostream>

void showDashboard(const Student& student) {
    std::cout << "\n========== ACADEMIC DASHBOARD ==========\n";
    std::cout << "Student      : " << student.name << '\n';
    std::cout << "Semester     : " << student.semester << '\n';
    std::cout << "CGPA         : " << student.cgpa << '\n';
    std::cout << "Credits      : 20\n";
    std::cout << "Courses      : 5\n";
    std::cout << "Status       : Good\n";
    std::cout << "========================================\n";
}

double calculateAcademicScore(const Student& student) {
    return student.cgpa * 10.0;
}
