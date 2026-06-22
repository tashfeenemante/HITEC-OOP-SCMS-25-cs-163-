#include "HostelBlock.h"
HostelBlock::HostelBlock()
{
    blockName = "A";
    rooms[0] = Room(101, "Single", 1);
    rooms[1] = Room(102, "Double", 1);
    rooms[2] = Room(103, "Triple", 1);
    rooms[3] = Room(201, "Double", 2);
    rooms[4] = Room(202, "Triple", 2);
}