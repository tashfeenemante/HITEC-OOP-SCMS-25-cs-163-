#include "LibraryItem.h"
LibraryItem::LibraryItem()
{
    title = "";
    id = "";
}
LibraryItem::LibraryItem(string t, string i)
{
    title = t;
    id = i;
}
void LibraryItem::display()
{
    cout << "Title: " << title << endl;
    cout << "ID: " << id << endl;
}
LibraryItem::~LibraryItem() {}