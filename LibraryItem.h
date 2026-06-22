#ifndef LIBRARYITEM_H
#define LIBRARYITEM_H
#include <iostream>
#include <string>
using namespace std;
class LibraryItem
{
protected:
    string title;
    string id;
public:
    LibraryItem();
    LibraryItem(string t, string i);
    virtual void display();
    virtual ~LibraryItem();
};
#endif