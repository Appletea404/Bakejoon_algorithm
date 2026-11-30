#include <iostream>

int main()
{
    int32_t hour, minute,due_time,due_hour,due_min;

    std::cin >> hour >> minute;
    std::cin >> due_time;

    if (hour > 23 || hour < 0) return 0;
    if (minute > 59 || minute < 0) return 0;
    if (due_time > 1000 || due_time < 0) return 0;

    due_hour = due_time / 60;
    due_min = due_time % 60;

    hour += due_hour;
    minute += due_min;

    if(hour > 23)
    {
        hour = hour % 24;
    }
    if(minute > 59)
    {
        minute = minute - 60;
        hour += 1;
    }
    if (hour == 24) hour = 0;
    std::cout << hour << " " << minute << std::endl;

    return 0;
}