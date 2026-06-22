#ifndef COURSE_H
#define COURSE_H
#include <iostream>
#include <string>
#include "Exceptions.h"
using namespace std;
class Faculty;
class Student;
class Course
{
private:
    string courseCode;
    string courseName;
    int creditHours;
    Faculty* instructor;
    int maxCapacity;
    int enrolledCount;
public:
    Course();
    Course(string code, string name, int ch, Faculty* inst, int cap);

    bool operator==(const Course& other);
    friend ostream& operator<<(ostream& out, const Course& c);

    void enrollStudent(Student* s);
    void displayCourse();
};
#endif