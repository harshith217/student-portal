#include "login.h"

bool authenticate(const Credentials& credentials) {
    return credentials.studentId == "1001" &&
           credentials.password == "student123";
}

#include <iostream>

void loginPrompt() {
    Credentials credentials;

    std::cout << "\n========== LOGIN ==========\n";
    std::cout << "Student ID: ";
    std::cin >> credentials.studentId;
    std::cout << "Password: ";
    std::cin >> credentials.password;

    if (authenticate(credentials)) {
        std::cout << "Login successful.\n";
    } else {
        std::cout << "Invalid credentials.\n";
    }
}
