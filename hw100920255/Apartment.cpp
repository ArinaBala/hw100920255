#include "Apartment.h"

Apartment::Apartment(int c) : count(c)
{
    rooms = new Room[count];
}

Apartment::~Apartment()
{
    delete[] rooms;
}

double Apartment::total_area()
{
    double sum = 0;
    for (int i = 0; i < count; i++)
    {
        sum += rooms[i].get_area();
    }
    return sum;
}

void Apartment::print()
{
    cout << "Apartment has " << count << " rooms, total area: " << total_area() << " m^2" << endl;
}