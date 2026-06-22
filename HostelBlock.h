#ifndef HOSTELBLOCK_H
#define HOSTELBLOCK_H
#include "Room.h"
class HostelBlock
{
public:
    string blockName;
    Room rooms[5];
    HostelBlock();
};
#endif