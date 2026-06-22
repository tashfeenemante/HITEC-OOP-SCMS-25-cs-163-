#include "Room.h"
Room::Room()
{
    roomNumber = 0;
    type = "";
    floor = 0;
    occupied = 0;

    for (int i = 0;i < 3;i++)
        occupants[i] = nullptr;
}
Room::Room(int num, string t, int f)
{
    roomNumber = num;
    type = t;
    floor = f;
    occupied = 0;
    for (int i = 0;i < 3;i++)
        occupants[i] = nullptr;
}
int Room::getCapacity() const
{
    if (type == "Single") return 1;
    if (type == "Double") return 2;
    return 3;
}
int Room::getRoomNumber() const
{
    return roomNumber;
}
bool Room::addOccupant(Student* s)
{
    if (occupied < getCapacity())
    {
        occupants[occupied++] = s;
        return true;
    }
    return false;
}
bool Room::removeOccupant(string rollNo)
{
    for (int i = 0;i < occupied;i++)
    {
        if (occupants[i]->getRollNo() == rollNo)
        {
            for (int j = i;j < occupied - 1;j++)
                occupants[j] = occupants[j + 1];

            occupied--;
            return true;
        }
    }
    return false;
}
void Room::display() const
{
    cout << "\nRoom " << roomNumber
        << " | Type: " << type
        << " | Floor: " << floor
        << " | Occupied: " << occupied << endl;
    for (int i = 0;i < occupied;i++)
    {
        cout << "  " << occupants[i]->getName()
            << " (" << occupants[i]->getRollNo() << ")" << endl;
    }
}