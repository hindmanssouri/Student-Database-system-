
#ifndef PERSON_H
#define PERSON_H

#include <string>
#include <iostream>


//base class of the program
class Person {
private:
    std::string name;
    std::string id;

public:
    Person(const std::string& n, const std::string& i);//constructor of the class person
    std::string getName() const;//getter function for name
    std::string getId() const;//getter function for id
    void print_name_id() const;//prints all infos
};
#endif //PERSON_H
