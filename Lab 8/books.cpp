#include <string>
#include <iostream>
#include "books.h"
using namespace std;

Book::Book() : isbn(""), title(""), author(""), pages(0), price(0.0), words(0) {}
Book::Book(string _isbn, string _title, string _author, int _pages, double _price, int _words) 
: isbn(_isbn), title(_title), author(_author), pages(_pages), price(_price), words(_words) {}

string Book::getIsbn() const { return isbn; }
string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
int Book::getPages() const { return pages; }
double Book::getPrice() const { return price; }
int Book::getWords() const { return words; }

void Book::setIsbn(string _isbn) { isbn = _isbn; }
void Book::setTitle(string _title) { title = _title; }
void Book::setAuthor(string _author) { author = _author; }
void Book::setPages(int _pages) { pages = _pages; }
void Book::setPrice(double _price) { price = _price; }
void Book::setWords(int _words) { words = _words; }

double Book::calcWordsPerPage() const {
    return pages == 0 ? 0.0 : (double)words / pages; }

void Book::displayBookInfo() const {
    cout << "ISBN: " << isbn
    << "Title: " << title
    << "Author: " << author
    << "Pages: " << pages
    << "Price: $" << price
    << "Words: " << words
    << "Words per Page: " << calcWordsPerPage() << endl;
}