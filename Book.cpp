#include "Book.h"

Book::Book(int id, string title, string author, int year, int copies)
    : id(id), title(title), author(author), year(year), availableCopies(copies) {}

void Book::displayInfo() {
    cout << "ID: " << id << " | " << title << " by " << author
         << " (" << year << ") - Available: " << availableCopies << "\n";
}

bool Book::borrowBook() {
    if (availableCopies > 0) { availableCopies--; return true; }
    return false;
}

void Book::returnBook() { availableCopies++; }
int Book::getId() { return id; }
string Book::getTitle() { return title; }
string Book::getAuthor() { return author; }
int Book::getYear() { return year; }
int Book::getCopies() { return availableCopies; }
void Book::setCopies(int c) { availableCopies = c; }