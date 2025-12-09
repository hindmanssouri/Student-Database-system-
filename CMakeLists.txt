cmake_minimum_required(VERSION 3.31)
project(Programming_2_project)

set(CMAKE_CXX_STANDARD 20)

add_executable(Programming_2_project
        main.cpp
        Person.cpp
        Subject.cpp
        Student.cpp
        UndergraduateStudent.cpp
        GraduatedStudent.cpp
)
