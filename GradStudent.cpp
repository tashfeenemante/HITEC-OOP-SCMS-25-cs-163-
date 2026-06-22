#include "GradStudent.h"
GradStudent::GradStudent()
{
    researchTopic = "";
}
GradStudent::GradStudent(string n, string c, int a, string con, string roll, int sem, double g,  string topic): Student(n, c, a, con, roll, sem, g)
{
    researchTopic = topic;
}
void GradStudent::displayInfo() const
{
    cout << "\n--- Graduate Student Info ---\n";
    cout << "Name: " << name << endl;
    cout << "Research Topic: " << researchTopic << endl;
}