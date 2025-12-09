
#ifndef STUDENT_H
#define STUDENT_H

#include "Person.h"
#include "Subject.h"
#include <vector>


//student class: a derived class that inherits from the base class person
class Student : public Person {
protected:
    std::vector<Subject> grades;// an array that stores subjects and their grades

private:
    double gpa;
    std::string major;
    int year;

public:
    //student class constructor
    Student(const std::string& n, const std::string& id,
            const std::vector<Subject>& g, double gp,
            const std::string& maj, int y);

    virtual ~Student();//virtual destructor to ensure proper cleanup in the derived classes
    virtual double calculateGpa() const = 0;//pure virtual function to calculate the gpa of each student(must be implemented by derived classes)
    virtual void print_all_info() const = 0;//pure virtual function to print all student info (must be implemented by derived classes)

    operator double() const; // Cast operator to allow a Student object to be cast to double (returns calculated GPA)

    void setGradesForSubject(const std::string& subjectName, char newg);//for updating grades within a valid range
    void setGpa(double newgp);//for setting the gpa within valid range
    void setMajor(const std::string& newmaj);//setting major of a student (only accepts valid majors)
    void setYear(int newy);//updates year within a valid range

    std::string getMajor() const;
    const std::vector<Subject>& getGrades() const;
    double getGpa() const;
    int getYear() const;

    void saveToFile(const std::string& student_database) const;//saving all the student data to a file
};
#endif //STUDENT_H
