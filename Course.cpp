#include "Course.h"
Course::Course()
{
    courseCode = "";
    courseName = "";
    creditHours = 0;
    instructor = nullptr;
    maxCapacity = 0;
    enrolledCount = 0;
}
Course::Course(string code, string name, int ch, Faculty* inst, int cap)
{
    courseCode = code;
    courseName = name;
    creditHours = ch;
    instructor = inst;
    maxCapacity = cap;
    enrolledCount = 0;
}
bool Course::operator==(const Course& other)
{
    return courseCode == other.courseCode;
}
ostream& operator<<(ostream& out, const Course& c)
{
    out << "\nCourse Code: " << c.courseCode;
    out << "\nCourse Name: " << c.courseName;
    out << "\nCredit Hours: " << c.creditHours;
    out << "\nMax Capacity: " << c.maxCapacity;
    return out;
}
void Course::displayCourse()
{
    cout << *this;
}
void Course::enrollStudent(Student* s)
{
    if (enrolledCount >= maxCapacity)
    {
        throw CapacityExceededException("Course is full! Cannot enroll more students.");
    }
    enrolledCount++;
    cout << "Student enrolled successfully!" << endl;
}