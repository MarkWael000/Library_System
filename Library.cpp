#include "Library.h"
#include <iostream>
using namespace std;

void Library::addBook(Book b) { books.push_back(b); }

void Library::displayAllBooks() {
    for (auto &b : books) b.displayInfo();
}

void Library::searchBookByTitle(string title) {
    for (auto &b : books) {
        if (b.getTitle() == title) {
            b.displayInfo();
            return;
        }
    }
    cout << "Book not found!\n";
}

bool Library::borrowBook(int bookId) {
    for (auto &b : books) {
        if (b.getId() == bookId) return b.borrowBook();
    }
    return false;
}

void Library::returnBook(int bookId) {
    for (auto &b : books) {
        if (b.getId() == bookId) { b.returnBook(); return; }
    }
}

void Library::addUser(User* u) { users.push_back(u); }

void Library::displayAllUsers() {
    for (auto u : users) u->displayInfo();
}