#include <iostream>              // For input and output
#include <vector>                // For using std::vector
#include "UndergraduateStudent.h" // Includes class definition for UndergraduateStudent
#include "GraduatedStudent.h"     // Includes class definition for GraduatedStudent

using namespace std;

// Reads a single Subject from user input
Subject readSubject() {
    string name;
    int credits;
    char grade;

    cout << "Enter subject name: ";
    getline(cin, name);
    cout << "Enter credits: ";
    cin >> credits;
    cout << "Enter grade (A-F): ";
    cin >> grade;
    cin.ignore();  // Clear leftover newline from buffer

    // Return a Subject object with uppercase grade
    return Subject(name, credits, toupper(grade));
}

// Reads multiple subjects from user and returns a vector of Subject
vector<Subject> inputSubjects() {
    vector<Subject> subjects;
    int count;

    cout << "How many subjects?: ";
    cin >> count;
    cin.ignore();

    // Loop for each subject
    for (int i = 0; i < count; ++i) {
        cout << "\nSubject #" << i + 1 << ":\n";
        subjects.push_back(readSubject());
    }
    return subjects;
}


int main() {
    try {
        cout << "Student Management System\n";
        cout << "1. Undergraduate\n2. Graduate\nChoose type: ";

        int type;
        cin >> type;
        cin.ignore();  // Ignore trailing newline

        // Collect student personal data
        string name, id, major;
        int year;

        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter ID: ";
        getline(cin, id);
        cout << "Enter major: ";
        getline(cin, major);
        cout << "Enter year: ";
        cin >> year;
        cin.ignore();

        // Gather subject info
        vector<Subject> subjects = inputSubjects();

        // Pointer to base class
        Student* student = nullptr;

        // Instantiate the correct student type
        if (type == 1) {
            student = new UndergraduateStudent(name, id, subjects, major, year);
        } else if (type == 2) {
            student = new GraduatedStudent(name, id, subjects, major, year);
        } else {
            cout << "Invalid choice.\n";
            return 1;
        }

        // Menu loop for user actions
        int option;
        do {
            cout << "\nMenu:\n"
                 << "1. Show Info\n"
                 << "2. Update Grade\n"
                 << "3. Change Major\n"
                 << "4. Save to File\n"
                 << "5. Exit\n"
                 << "Choice: ";
            cin >> option;
            cin.ignore();

            if (option == 1) {
                // Display full student information
                student->print_all_info();

            } else if (option == 2) {
                // Update a grade for a specific subject
                string subName;
                char newGrade;
                cout << "Enter subject name: ";
                getline(cin, subName);
                cout << "Enter new grade (A-F): ";
                cin >> newGrade;
                cin.ignore();
                student->setGradesForSubject(subName, toupper(newGrade));

            } else if (option == 3) {
                // Change the student's major
                string newMajor;
                cout << "Enter new major: ";
                getline(cin, newMajor);
                student->setMajor(newMajor);

            } else if (option == 4) {
                // Save student data to a file
                string filename;
                cout << "Enter filename: ";
                getline(cin, filename);
                student->saveToFile(filename);
            }

        } while (option != 5);  // Exit when user selects 5

        // Clean up heap memory
        delete student;
        cout << "Goodbye!\n";

    } catch (const exception& e) {
        // Handle any runtime exceptions
        cerr << "Error: " << e.what() << endl;
    }

    return 0;
}

