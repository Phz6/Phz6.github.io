#ifndef BOOKS_H
#define BOOKS_H
#include <string>
using namespace std;

class Book
{
public:
    Book();
    Book(string _isbn, string _title, string _author, int _pages, double _price, int _words);
    
    string getIsbn() const;
    string getTitle() const;
    string getAuthor() const;
    int getPages() const;
    double getPrice() const;
    int getWords() const;
    
    void setIsbn(string _isbn);
    void setTitle(string _title);
    void setAuthor(string _author);
    void setPages(int _pages);
    void setPrice(double _price);
    void setWords(int _words);

    double calcWordsPerPage() const;
    void displayBookInfo() const;
    
private:
    string isbn;
    string title;
    string author;
    int pages;
    double price;
    int words;   
};

#endif
