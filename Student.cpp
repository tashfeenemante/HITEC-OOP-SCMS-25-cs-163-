#include "Student.h"
Student::Student()
{
    rollNo = "";
    semester = 0;
    gpa = 0.0;
}
Student::Student(string n, string c, int a, string con,string roll, int sem, double g) : Person(n, c, a, con)
{
    rollNo = roll;
    semester = sem;
    gpa = g;
}
void Student::displayInfo() const
{
    cout << "\n--- Student Info ---\n";
    cout << "Name: " << name << endl;
    cout << "Roll No: " << rollNo << endl;
    cout << "Semester: " << semester << endl;
    cout << "GPA: " << gpa << endl;
}