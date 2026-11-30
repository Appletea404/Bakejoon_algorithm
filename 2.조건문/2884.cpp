#include <iostream>

int main()
{
    int32_t hour, minute, stash;
    std::cin >> hour >> minute;
    if(hour < 0 || hour > 23) return 0;
    if(minute < 0 || minute > 59) return 0;

    stash = minute - 45;
    if (stash < 0)
    {
        hour -= 1;
        stash += 60;
    }
    if (hour < 0) hour = 23;
    std::cout << hour << " " << stash << std::endl;

    return 0;
}