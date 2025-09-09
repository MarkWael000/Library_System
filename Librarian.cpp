#include "Librarian.h"
#include <iostream>
using namespace std;

Librarian::Librarian(int id, string name, string email)
    : User(id, name, email) {}

void Librarian::displayInfo() {
    cout << "Librarian [" << id << "] " << name << " | Email: " << email << "\n";
}