#include "UndergraduateStudent.h"// including the header file of undergraduate student
#include <iostream>

// Constructor: calls the Student constructor with GPA set to 0.0 initially
UndergraduateStudent::UndergraduateStudent(const std::string& n, const std::string& id,
                                           const std::vector<Subject>& g,
                                           const std::string& maj, int y)
    : Student(n, id, g, 0.0, maj, y) {}

// Calculates GPA using standard undergraduate rules:
// A = 4.0, B = 3.0, C = 2.0, D = 1.0, F = 0.0
double UndergraduateStudent::calculateGpa() const {
    double totalPoints = 0.0;
    int totalCredits = 0;

    for (const auto& subj : grades) {
        double points;
        switch (subj.getGrade()) {
            case 'A': points = 4.0; break;
            case 'B': points = 3.0; break;
            case 'C': points = 2.0; break;
            case 'D': points = 1.0; break;
            case 'F': points = 0.0; break;
            default: points = 0.0; break;
        }
        totalPoints += points * subj.getCredits();//calculate total points
        totalCredits += subj.getCredits();//calculates the credits attempted
    }

    return (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;//returns gpa
}
//displays all student infos
void UndergraduateStudent::print_all_info() const {
    print_name_id();
    std::cout << "Student type: Undergraduate\n";
    // Print each subject's name, credits, and grade
    for (const auto& subj : grades) {
        std::cout << " " << subj.getName() << " (" << subj.getCredits() << " credits): " << subj.getGrade() << "\n";
    }
    // Print major, calculated GPA, and academic year
    std::cout << "Major: " << getMajor() << "\n";
    std::cout << "GPA: " << calculateGpa() << "\n";
    std::cout << "Year: " << getYear() << "\n";
}
