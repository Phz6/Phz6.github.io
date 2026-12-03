#ifndef LIBRARY_H
#define LIBRARY_H
#include "books.h"

class Library {

    private:
        Book books[20];
        int bookCount;

    public:
        Library();
        
        void loadBooksFromFile(const string& filename);
        void searchBook() const;
        void displayAllBooks() const;
        void showStatistics() const;
        void addBook();
        void removeBook();

};
#endif