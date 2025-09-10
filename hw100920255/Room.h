#pragma once
#include <iostream>
#include <cstring>
using namespace std;

class Room
{
    char* name;
    double length;
    double width;
    double height;
    bool glue_ceiling;

public:
    Room();
    Room(const char* n, double l, double w, double h, bool ceiling);
    ~Room();

    double get_area();
    void print();
};