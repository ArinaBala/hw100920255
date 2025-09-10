#include "Room.h"

Room::Room() : name(nullptr), length(0.0), width(0.0), height(0.0), glue_ceiling(false)
{
}

Room::Room(const char* n, double l, double w, double h, bool ceiling)
    : length(l), width(w), height(h), glue_ceiling(ceiling)
{
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);
}

Room::~Room()
{
    delete[] name;
}

double Room::get_area()
{
    double area = 2 * height * (length + width);
    if (glue_ceiling)
    {
        area += length * width;
    }
    return area;
}

void Room::print()
{
    cout << "Room: " << name << ", area: " << get_area() << " m^2" << endl;
}