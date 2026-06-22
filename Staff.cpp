#include "Staff.h"
Staff::Staff()
{
    staffID = "";
    role = "";
    salary = 0.0;
}
Staff::Staff(string n, string c, int a, string con, string id, string r, double s) : Person(n, c, a, con)
{
    staffID = id;
    role = r;
    salary = s;
}
void Staff::displayInfo() const
{
    cout << "\n--- Staff Info ---\n";
    cout << "Name: " << name << endl;
    cout << "Staff ID: " << staffID << endl;
    cout << "Role: " << role << endl;
    cout << "Salary: " << salary << endl;
}