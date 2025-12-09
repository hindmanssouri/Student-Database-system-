
#ifndef GRADUATEDSTUDENT_H
#define GRADUATEDSTUDENT_H

#include "Student.h"// including the header file of the base class student

// GraduatedStudent class: derived from the abstract Student class
// Represents a student who has completed their undergraduate studies
class GraduatedStudent : public Student {
public:
    GraduatedStudent(const std::string& n, const std::string& id,//constructors to initialize all variables and pass them to base class constructor
                     const std::vector<Subject>& g,
                     const std::string& maj, int y);

    double calculateGpa() const override; // Overrides GPA calculation,Only 'A' and 'B' grades count; C/D/F are treated as 0.0
    void print_all_info() const override; //print all informations
};
#endif //GRADUATEDSTUDENT_H
