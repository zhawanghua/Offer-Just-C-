#include <iostream>
/*这个主要使用的是const常量*/

int main()
{
    const double Pi = 3.1415;
    double radius = 10;
    double cirumference = 2 * Pi * radius;

    std::cout << cirumference << "cm";



    return 0;
}