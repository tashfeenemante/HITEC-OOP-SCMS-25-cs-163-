#ifndef ROOM_H
#define ROOM_H
#include <iostream>
using namespace std;
class Student
{
private:
    string name;
    string rollNo;
public:
    Student(string n = "", string r = "")
    {
        name = n;
        rollNo = r;
    }
    string getName() const { return name; }
    string getRollNo() const { return rollNo; }
};
class Room
{
private:
    int roomNumber;
    string type;
    int floor;

    Student* occupants[3];
    int occupied;
public:
    Room();
    Room(int num, string t, int f);
    bool addOccupant(Student* s);
    bool removeOccupant(string rollNo);
    int getRoomNumber() const;
    int getCapacity() const;
    void display() const;
};
#endif