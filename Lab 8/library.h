#define LIBRARY_H
#include <string>
#include "books.h"
using namespace std;


class Library {

    private:
        Book books[20];
        int bookCount;

    public:
        Library();

        int getBookCount() const;
        
        void loadBooksFromFile();
        void searchBook() const;
        void displayAllBooks() const;
        void showStatistics() const;
        void addBook();
        void removeBook();

};