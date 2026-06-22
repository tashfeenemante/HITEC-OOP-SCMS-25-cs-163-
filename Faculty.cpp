#include "Faculty.h"
Faculty::Faculty()
{
    employeeID = "";
    department = "";
    designation = "";
}
Faculty::Faculty(string n, string c, int a, string con, string id, string dept, string des)
    : Person(n, c, a, con)
{
    employeeID = id;
    department = dept;
    designation = des;
}
void Faculty::displayInfo() const
{
    cout << "\n--- Faculty Info ---\n";
    cout << "Name: " << name << endl;
    cout << "Employee ID: " << employeeID << endl;
    cout << "Department: " << department << endl;
    cout << "Designation: " << designation << endl;
}