#ifndef STAFF_H
#define STAFF_H
#include "Person.h"
class Staff : public Person
{
private:
    string staffID;
    string role;
    double salary;
public:
    Staff();
    Staff(string n, string c, int a, string con, string id, string r, double s);
    void displayInfo() const override;
};
#endif