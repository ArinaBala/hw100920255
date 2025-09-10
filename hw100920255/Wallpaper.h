#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class Wallpaper
{
    char* name;
    double roll_length;
    double roll_width;
    double price;

public:
    Wallpaper();
    Wallpaper(const char* n, double rl, double rw, double pr);
    ~Wallpaper();

    double get_area();
    double get_price();
    const char* get_name();
    void print();
};