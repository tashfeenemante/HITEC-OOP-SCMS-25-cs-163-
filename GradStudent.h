#ifndef GRADSTUDENT_H
#define GRADSTUDENT_H
#include "Student.h"
class GradStudent : public Student
{
private:
    string researchTopic;
public:
    GradStudent();
    GradStudent(string n, string c, int a, string con,
        string roll, int sem, double g,
        string topic);
    void displayInfo() const override;
};
#endif