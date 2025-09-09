#pragma once
#include "Book.h"
#include "User.h"
#include <vector>
using namespace std;

class Library {
private:
    vector<Book> books;
    vector<User*> users;

public:
    void addBook(Book b);
    void displayAllBooks();
    void searchBookByTitle(string title);
    bool borrowBook(int bookId);
    void returnBook(int bookId);

    void addUser(User* u);
    void displayAllUsers();
};