#include <iostream>

int main()
{
    int32_t x,y;

    std::cin >> x >> y;

    if (x < -1000 || x > 1000 || x == 0) return 0;
    if (y < -1000 || y > 1000 || y == 0) return 0;

    if (x > 0 && y > 0) std::cout << "1" << std::endl;
    if (x < 0 && y > 0) std::cout << "2" << std::endl;
    if (x < 0 && y < 0) std::cout << "3" << std::endl;
    if (x > 0 && y < 0) std::cout << "4" << std::endl;

    return 0;
}