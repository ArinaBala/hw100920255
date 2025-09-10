#include "Wallpaper.h"

Wallpaper::Wallpaper() : name(nullptr), roll_length(0.0), roll_width(0.0), price(0.0)
{
}

Wallpaper::Wallpaper(const char* n, double rl, double rw, double pr)
    : roll_length(rl), roll_width(rw), price(pr)
{
    name = new char[strlen(n) + 1];
    strcpy_s(name, strlen(n) + 1, n);
}

Wallpaper::~Wallpaper()
{
    delete[] name;
}

double Wallpaper::get_area()
{
    return roll_length * roll_width;
}

double Wallpaper::get_price()
{
    return price;
}

const char* Wallpaper::get_name()
{
    return name;
}

void Wallpaper::print()
{
    cout << "Wallpaper: " << name << ", roll area: " << get_area()
        << " m^2, price: " << price << endl;
}