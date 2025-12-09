// Including the corresponding headers for the Student class
#include "Student.h"
#include <iostream>
#include <fstream>
#include <stdexcept>
#include <algorithm>

//constructor that initializes all variable members
//also calls the base class (Person) constructor with name and ID.
Student::Student(const std::string& n, const std::string& id,
                 const std::vector<Subject>& g, double gp,
                 const std::string& maj, int y)
    : Person(n, id), grades(g), gpa(gp), major(maj), year(y) {}

Student::~Student() {} // Virtual destructor: Needed for proper cleanup in polymorphic usage.

// Conversion operator: allows a Student object to be cast to a double (returns calculated GPA)
Student::operator double() const {
    return calculateGpa();
}

//setter function that allows updating the grades of a specific subject by name
void Student::setGradesForSubject(const std::string& subjectName, char newg) {
    std::vector<char> Grades = {'A', 'B', 'C', 'D', 'F'};
    newg = toupper(newg);// Ensure the grade is uppercase
    if (std::find(Grades.begin(), Grades.end(), newg) == Grades.end()) { // Check if the new grade is valid
        throw std::invalid_argument("Invalid grade entered.");
    }
    // Search for the subject by name and update its grade
    for (auto& subj : grades) {
        if (subj.getName() == subjectName) {
            subj.setGrade(newg);
            std::cout << "Updated grade for " << subjectName << " to " << newg << std::endl;
            return;
        }
    }
    // If subject is not found
    throw std::runtime_error("Subject not found: " + subjectName);
}

//setter function of gpa
void Student::setGpa(double newgp) {
    if (newgp < 0.0 || newgp > 4.0) {
        throw std::out_of_range("GPA must be between 0.0 and 4.0.");
    }
    gpa = newgp;
    std::cout << "GPA is set to: " << gpa << std::endl;
}

//setter function of majors
void Student::setMajor(const std::string& newmaj) {
    std::vector<std::string> Majors = {
        "Computer Science", "Mathematics", "Physics",
        "Biology", "Engineering", "Business"
    };
    for (const auto& m : Majors) {
        if (newmaj == m) {
            major = newmaj;
            std::cout << "New major is : " << major << std::endl;
            return;
        }
    }
    throw std::invalid_argument("Invalid major: " + newmaj);
}
//setter functon for year
void Student::setYear(int newy) {
    if (newy < 1 || newy > 7) {
        throw std::out_of_range("Year must be between 1 and 7.");
    }
    year = newy;
}
//getter function for major
std::string Student::getMajor() const {
    return major;
}
//we access the grades
const std::vector<Subject>& Student::getGrades() const {
    return grades;
}
//allows access to gpa
double Student::getGpa() const {
    return gpa;
}
//allows access to year
int Student::getYear() const {
    return year;
}
//function for saving all information of a student into a file
void Student::saveToFile(const std::string& student_database) const {
    std::ofstream fout(student_database);
    if (!fout.is_open()) {
        throw std::runtime_error("Could not open file for writing.");
    }
    fout << "Name: " << getName() << std::endl;
    fout << "ID: " << getId() << std::endl;
    fout << "Major: " << getMajor() << std::endl;
    fout << "Year: " << getYear() << std::endl;
    fout << "GPA: " << calculateGpa() << std::endl;
    fout << "Subjects:\n";
    for (const auto& subj : grades) {
        fout << subj.getName() << " " << subj.getCredits() << " " << subj.getGrade() << std::endl;
    }
    fout.close();
    std::cout << "Student info saved to file: " << student_database << std::endl;
}
