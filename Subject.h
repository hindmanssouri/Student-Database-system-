
#ifndef SUBJECT_H
#define SUBJECT_H

#include <string>
// Class representing a university subject/course
class Subject {
private:
    const std::string name;
    const int credits;
    char grade;

public:
    Subject(const std::string& n, int cr, char gr); // Constructor to initialize subject with name, credits, and grade

    std::string getName() const; // Returns the name of the subject
    int getCredits() const; // Returns the number of credits for the subject
    char getGrade() const;   // Returns the current grade for the subject
    void setGrade(char g); // Allows updating the grade for the subject
};

#endif
