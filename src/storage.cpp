#include "storage.h"
#include <fstream>
#include <sstream>
#include <stdexcept>

Student loadStudent(const std::string& filename) {
    std::ifstream file(filename);

    if (!file) {
        throw std::runtime_error("Unable to open student data file.");
    }

    std::string line;
    std::getline(file, line);

    std::stringstream ss(line);
    std::string field;
    Student student;

    std::getline(ss, student.id, '|');
    std::getline(ss, student.name, '|');
    std::getline(ss, student.email, '|');
    std::getline(ss, student.department, '|');

    std::getline(ss, field, '|');
    student.semester = std::stoi(field);

    std::getline(ss, field, '|');
    student.cgpa = std::stod(field);

    return student;
}
