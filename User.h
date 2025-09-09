#pragma once
#include <iostream>
using namespace std;

class User {
protected:
    int id;
    string name, email;
public:
    User(int id, string name, string email);
    virtual void displayInfo() = 0;
    int getId();
    string getName();
};