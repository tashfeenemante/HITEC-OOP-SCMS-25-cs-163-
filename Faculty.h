#ifndef FACULTY_H
#define FACULTY_H
#include "Person.h"
class Faculty : public Person
{
private:
    string employeeID;
    string department;
    string designation;
public:
    Faculty();
    Faculty(string n, string c, int a, string con, string id, string dept, string des);
    void displayInfo() const override;
};
#endif