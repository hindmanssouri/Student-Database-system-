#include "GraduatedStudent.h"
#include <iostream>

// Constructor: initializes the GraduatedStudent using the base Student class constructor.
// GPA is initialized to 0.0 and later calculated dynamically.
GraduatedStudent::GraduatedStudent(const std::string& n, const std::string& id,
                                   const std::vector<Subject>& g,
                                   const std::string& maj, int y)
    : Student(n, id, g, 0.0, maj, y) {}

// GPA calculation for graduated students:
// Only 'A' and 'B' grades are counted.
// 'C', 'D', and 'F' are considered failing and contribute 0.0 points
double GraduatedStudent::calculateGpa() const {
    double totalPoints = 0.0;
    int totalCredits = 0;

    for (const auto& subj : grades) {
        double points;
        switch (subj.getGrade()) {
            case 'A': points = 4.0; break;
            case 'B': points = 3.0; break;
                // For graduate students, C and below do not count
            case 'C':
            case 'D':
            case 'F': points = 0.0; break;
            default: points = 0.0; break;
        }
        totalPoints += points * subj.getCredits(); // Accumulate total grade points weighted by credit
        totalCredits += subj.getCredits();// total attempted credits
    }

    return (totalCredits > 0) ? (totalPoints / totalCredits) : 0.0;//returns calculated gpa
}
//prints all student info
void GraduatedStudent::print_all_info() const {
    print_name_id();// Call base class function to show name and ID
    std::cout << "Student type: Graduated\n";
    // Loop through subjects and print details
    for (const auto& subj : grades) {
        std::cout << " " << subj.getName() << " (" << subj.getCredits() << " credits): " << subj.getGrade() << "\n";
    }
    // Print major, GPA (calculated), and year
    std::cout << "Major: " << getMajor() << "\n";
    std::cout << "GPA: " << calculateGpa() << "\n";
    std::cout << "Year: " << getYear() << "\n";
}

