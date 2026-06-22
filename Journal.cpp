#include "Journal.h"
Journal::Journal(string t, string i, int n) : LibraryItem(t, i)
{
    issueNo = n;
}
void Journal::display()
{
    LibraryItem::display();
    cout << "Issue No: " << issueNo << endl;
}