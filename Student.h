#pragma once
#include "User.h"
#include <string>
using namespace std;

class Student : public User {
private:
    string grade;
public:
    Student(int id, string name, string email, string grade);
    void displayInfo() override;
};