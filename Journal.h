#ifndef JOURNAL_H
#define JOURNAL_H
#include "LibraryItem.h"
class Journal : public LibraryItem
{
private:
    int issueNo;
public:
    Journal(string t, string i, int n);
    void display();
};
#endif