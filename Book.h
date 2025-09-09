#pragma once
#include <iostream>
using namespace std;

class Book {
private:
    int id;
    string title, author;
    int year;
    int availableCopies;

public:
    Book(int id=0, string title="", string author="", int year=0, int copies=0);
    void displayInfo();
    bool borrowBook();
    void returnBook();
    int getId();
    string getTitle();
    string getAuthor();
    int getYear();
    int getCopies();
    void setCopies(int c);
};