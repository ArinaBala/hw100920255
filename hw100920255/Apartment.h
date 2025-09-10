#pragma once
#include "Room.h"

class Apartment
{
    Room* rooms;
    int count;

public:
    Apartment(int c);
    ~Apartment();

    double total_area();
    void print();
};