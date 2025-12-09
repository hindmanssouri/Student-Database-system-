
#ifndef UNDERGRADUATESTUDENT_H
#define UNDERGRADUATESTUDENT_H


#include "Student.h"

//derived class that inherits from student class
// Represents a student pursuing an undergraduate degree
class UndergraduateStudent : public Student {
public:
    //constructor that initializes all member variables and passes them to the Student base constructor
    UndergraduateStudent(const std::string& n, const std::string& id,
                         const std::vector<Subject>& g,
                         const std::string& maj, int y);

    double calculateGpa() const override;//calculates gpa of an undergraduate student
    void print_all_info() const override;//prints all student info
};

#endif //UNDERGRADUATESTUDENT_H
