#include <iostream>

int main()
{
    int32_t year = 0;
    bool flag = 0;

    std::cin >> year;

    if(year > 4000 || year < 1 ) return 0;

    if(year % 4 == 0)
    {
        if((year % 100 != 0) || year % 400 == 0)
        {
            flag = 1;
        }
    }

    std::cout << flag << std::endl;

    return 0;
}