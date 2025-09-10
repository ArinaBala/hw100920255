#include "Apartment.h"
#include "Wallpaper.h"

int main()
{
    Room r1("LivingRoom", 5, 4, 2.7, true);
    Room r2("Bedroom", 4, 3, 2.7, false);

    r1.print();
    r2.print();

    Wallpaper w1("Floral", 15, 0.53, 500);
    w1.print();

    double need_area = r1.get_area() + r2.get_area();
    double roll_area = w1.get_area();
    int rolls = (int)(need_area / roll_area) + 1;

    cout << "\nNeed rolls: " << rolls
        << ", total cost: " << rolls * w1.get_price() << " UAH" << endl;

    return 0;
}