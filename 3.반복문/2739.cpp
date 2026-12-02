#include <iostream>

int main()
{
    int32_t num, rslt;
    std::cin >> num;

    if (num > 9 || num < 1) return 0;

    for (int32_t i = 1; i <= 9; i++)
    {
        rslt = num * i;
        std::cout << num << " * " << i << " = " << rslt << std::endl;
    }
    

    return 0;
}