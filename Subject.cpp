#include "Subject.h"  //Include the header file for the Subject class

// Constructor: Initializes a Subject with a name, credit value, and grade
Subject::Subject(const std::string& n, int cr, char gr)
    : name(n), credits(cr), grade(gr) {}

//getter function that returns name
std::string Subject::getName() const {
    return name;
}
//getter function that returns credits
int Subject::getCredits() const {
    return credits;
}
//getter function that returns the grade
char Subject::getGrade() const {
    return grade;
}
//setter function for grade
void Subject::setGrade(char g) {
    grade = g;
}

