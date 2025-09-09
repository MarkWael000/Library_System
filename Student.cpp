#include "Student.h"
#include <iostream>
using namespace std;

Student::Student(int id, string name, string email, string grade)
    : User(id, name, email), grade(grade) {}

void Student::displayInfo() {
    cout << "Student [" << id << "] " << name << " - " << grade 
         << " | Email: " << email << "\n";
}