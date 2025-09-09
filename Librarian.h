#pragma once
#include "User.h"
#include <string>
using namespace std;

class Librarian : public User {
public:
    Librarian(int id, string name, string email);
    void displayInfo() override;
};