#include <iostream>
#include "student.h"
#include "storage.h"

void showDashboard(const Student& student) {
    std::cout << "\n========== ACADEMIC DASHBOARD ==========\n";
    std::cout << "Student       : " << student.name << '\n';
    std::cout << "Semester      : " << student.semester << '\n';
    std::cout << "Current CGPA  : " << student.cgpa << '\n';
    std::cout << "Credits       : 20\n";
    std::cout << "Courses       : 5\n";
    std::cout << "Academic Status: Good\n";
    std::cout << "========================================\n";
}

void showSettings() {
    std::cout << "\n=============== SETTINGS ===============\n";
    std::cout << "1. Change password\n";
    std::cout << "2. Notification preferences\n";
    std::cout << "3. Account information\n";
    std::cout << "========================================\n";
}

int main() {
    Student student = loadStudent("data/students.txt");

    int choice;

    do {
        std::cout << "\n========== STUDENT PORTAL ==========\n";
        std::cout << "1. Login\n";
        std::cout << "2. Profile\n";
        std::cout << "3. Dashboard\n";
        std::cout << "4. Settings\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "\nLogin successful for " << student.name << ".\n";
                break;
            case 2:
                displayStudent(student);
                break;
            case 3:
                showDashboard(student);
                break;
            case 4:
                showSettings();
                break;
            case 5:
                std::cout << "Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}
