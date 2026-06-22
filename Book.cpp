#include "Book.h"
Book::Book(string t, string i, string a) : LibraryItem(t, i)
{
    author = a;
}
void Book::display()
{
    LibraryItem::display();
    cout << "Author: " << author << endl;
}