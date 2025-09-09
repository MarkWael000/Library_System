#include "Library.h"
#include "Student.h"
#include "Librarian.h"
#include <iostream>
using namespace std;

int main() {
    Library lib;

    // إضافة كتب
    lib.addBook(Book(1, "Clean Code", "Robert C. Martin", 2008, 3));
    lib.addBook(Book(2, "The Pragmatic Programmer", "Andrew Hunt", 1999, 2));

    // إضافة مستخدمين
    lib.addUser(new Student(101, "Mark", "mark@email.com", "CS3"));
    lib.addUser(new Librarian(201, "Admin", "admin@library.com"));

    int choice;
    do {
        cout << "\n===== Library Menu =====\n";
        cout << "1. Display All Books\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Borrow Book\n";
        cout << "4. Return Book\n";
        cout << "5. Display All Users\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) lib.displayAllBooks();
        else if (choice == 2) {
            string title; cout << "Enter title: "; cin.ignore(); getline(cin, title);
            lib.searchBookByTitle(title);
        }
        else if (choice == 3) {
            int id; cout << "Enter Book ID: "; cin >> id;
            if (lib.borrowBook(id)) cout << "Borrowed successfully!\n";
            else cout << "Not available!\n";
        }
        else if (choice == 4) {
            int id; cout << "Enter Book ID: "; cin >> id;
            lib.returnBook(id); cout << "Returned!\n";
        }
        else if (choice == 5) lib.displayAllUsers();
    } while (choice != 0);

    return 0;
}