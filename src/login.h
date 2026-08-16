#ifndef LOGIN_H
#define LOGIN_H

#include <string>

struct Credentials {
    std::string studentId;
    std::string password;
};

bool authenticate(const Credentials& credentials);
void loginPrompt();

#endif
