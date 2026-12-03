#include<iostream>
#include<fstream>
#include "library.h"
using namespace std;

Library::Library() : bookCount(0) {}

void Library::loadBooksFromFile(const string& filename) {
    ifstream file(filename);
    if (!file) {
        cout << "Error opening file: " << filename << endl;
        return;
    }
    while (bookCount < 20) {
        string isbn, title, author;
        int pages, words;
        double price;
        file >> isbn >> title >> author >> pages >> price >> words;
        books[bookCount] = Book(isbn, title, author, pages, price, words);
        bookCount++;
    }
    file.close();
}

void Library::searchBook() const {
    string searchIsbn;
    cout << "Enter ISBN to search: ";
    cin >> searchIsbn;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getIsbn() == searchIsbn) {
            books[i].displayBookInfo();
            return;
        }
    }
    cout << "Book not found." << endl;
}

void Library::displayAllBooks() const {
    for (int i = 0; i < bookCount; i++) {
        books[i].displayBookInfo();
    }
}

void Library::showStatistics() const {
    if (bookCount == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    double totalPrice = 0.0;
    int totalPages = 0;
    int totalWords = 0;
    for (int i = 0; i < bookCount; i++) {
        totalPrice += books[i].getPrice();
        totalPages += books[i].getPages();
        totalWords += books[i].getWords();
    }
    cout << "Total Books: " << bookCount << endl;
    cout << "Average Price: $" << (totalPrice / bookCount) << endl;
    cout << "Average Pages: " << (totalPages / bookCount) << endl;
    cout << "Average Words: " << (totalWords / bookCount) << endl;
}

void Library::addBook() {
    if (bookCount >= 20) {
        cout << "Library is full. Cannot add more books." << endl;
        return;
    }
    string isbn, title, author;
    int pages, words;
    double price;
    cout << "Enter ISBN: ";
    cin >> isbn;
    cout << "Enter Title: ";
    cin >> title;
    cout << "Enter Author: ";
    cin >> author;
    cout << "Enter Pages: ";
    cin >> pages;
    cout << "Enter Price: ";
    cin >> price;
    cout << "Enter Words: ";
    cin >> words;
    
    books[bookCount] = Book(isbn, title, author, pages, price, words);
    bookCount++;
}

void Library::removeBook() {
    string removeIsbn;
    cout << "Enter ISBN to remove: ";
    cin >> removeIsbn;
    for (int i = 0; i < bookCount; i++) {
        if (books[i].getIsbn() == removeIsbn) {
            for (int j = i; j < bookCount - 1; j++) {
                books[j] = books[j + 1];
            }
            bookCount--;
            cout << "Book removed." << endl;
            return;
        }
    }
    cout << "Book not found." << endl;
}

void Library::displayAllBooks() const {
    if (bookCount == 0) {
        cout << "No books in the library." << endl;
        return;
    }
    for (int i = 0; i < bookCount; i++) {
        books[i].displayBookInfo();
    }
}

