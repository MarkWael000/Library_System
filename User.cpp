#include "User.h"

User::User(int id, string name, string email) : id(id), name(name), email(email) {}
int User::getId() { return id; }
string User::getName() { return name; }