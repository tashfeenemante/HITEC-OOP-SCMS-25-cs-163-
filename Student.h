#ifndef STUDENT_H
#define STUDENT_H
#include "Person.h"
class Student : public Person
{
private:
    string rollNo;
    int semester;
    double gpa;
public:
    Student();
    Student(string n, string c, int a, string con,
        string roll, int sem, double g);
    void displayInfo() const override;
};
#endif