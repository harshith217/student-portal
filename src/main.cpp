#include <iostream>
#include "student.h"
#include "storage.h"
#include "login.h"
#include "profile.h"
#include "dashboard.h"
#include "settings.h"

int main() {
    Student student = loadStudent("data/students.txt");

    int choice;

    do {
        std::cout << "\n========== ACADEMIC PORTAL ==========\n";
        std::cout << "1. Login\n";
        std::cout << "2. Profile\n";
        std::cout << "3. Dashboard\n";
        std::cout << "4. Settings\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                loginPrompt();
                break;

            case 2:
                showProfile(student);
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
// Portal validation completed
// Recovery checkpoint
