#include "car.h"

int main()
{
    CCar c;
    c.supply(10); // 燃料補給
    c.move();     // 移動
    c.move();     // 移動
    return 0;
}