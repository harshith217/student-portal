#include "login.h"

bool authenticate(const Credentials& credentials) {
    return credentials.studentId == "1001" &&
           credentials.password == "student123";
}
