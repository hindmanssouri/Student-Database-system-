#include "Person.h"//including the header file person

//constructor with implementation of the base class
Person::Person(const std::string& n, const std::string& i)
    : name(n), id(i) {}

std::string Person::getName() const { //getter function implementation of name
    return name;
}

std::string Person::getId() const {  //getter function implementation of id
    return id;
}

void Person::print_name_id() const {  //function implementation of the print function on the header file
    std::cout << "Name: " << name << ", id: " << id << std::endl;
}
