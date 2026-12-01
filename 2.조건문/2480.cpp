#include <iostream>

int main()
{
    unsigned int a,b,c;

    std::cin >> a >> b >> c;

    if (a > 6 || a < 1) return 0;
    if (b > 6 || b < 1) return 0;
    if (c > 6 || c < 1) return 0;

    if(a == b && b == c && c == a)
    {
        std::cout << (10000 + (a * 1000)) << std::endl;
    }
    else if(a == b)
    {
        std::cout << (1000 + (a * 100)) << std::endl;
    }
    else if(b == c)
    {
        std::cout << (1000 + (b * 100)) << std::endl;
    }
    else if(c == a)
    {
        std::cout << (1000 + (c * 100)) << std::endl;
    }
    else
    {
        if(a > b && a > c) std::cout <<  (a * 100) << std::endl;
        if(b > c && b > a) std::cout <<  (b * 100) << std::endl;
        if(c > a && c > b) std::cout <<  (c * 100) << std::endl;
    }
        
    return 0;
}