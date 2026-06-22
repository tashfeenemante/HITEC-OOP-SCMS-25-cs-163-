#include "HostelManager.h"
#include <iostream>
using namespace std;
Student s1("Ali", "23-001");
Student s2("Ahmed", "23-002");
Student s3("Sara", "23-003");
Student* allStudents[] = { &s1, &s2, &s3 };
int studentIndex = 0;
HostelManager::HostelManager() {}
void HostelManager::allocateRoom()
{
    if (studentIndex >= 3)
    {
        cout << "No more students!\n";
        return;
    }
    for (int i = 0;i < 5;i++)
    {
        if (block.rooms[i].addOccupant(allStudents[studentIndex]))
        {
            cout << allStudents[studentIndex]->getName()
                << " assigned to Room "
                << block.rooms[i].getRoomNumber() << endl;

            studentIndex++;
            return;
        }
    }
    cout << "No room available!\n";
}
void HostelManager::vacateRoom()
{
    if (studentIndex <= 0)
    {
        cout << "No students to remove!\n";
        return;
    }
    studentIndex--;
    string roll = allStudents[studentIndex]->getRollNo();
    for (int i = 0;i < 5;i++)
    {
        if (block.rooms[i].removeOccupant(roll))
        {
            cout << "Student removed: " << roll << endl;
            return;
        }
    }
}
void HostelManager::generateReport()
{
    cout << "\n===== HOSTEL REPORT =====\n";

    for (int i = 0;i < 5;i++)
        block.rooms[i].display();
}
HostelManager::~HostelManager()
{
    cout << "Hostel Manager Destroyed\n";
}