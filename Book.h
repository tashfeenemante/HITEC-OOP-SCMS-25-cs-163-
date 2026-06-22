#ifndef BOOK_H
#define BOOK_H
#include "LibraryItem.h"
class Book : public LibraryItem
{
private:
    string author;
public:
    Book(string t, string i, string a);
    void display();
};
#endif