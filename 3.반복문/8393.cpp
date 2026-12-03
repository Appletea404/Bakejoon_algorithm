#include <iostream>

int main()
{
    int32_t inp, rslt = 0;
    std::cin >> inp;
    if (inp < 1 || inp > 10000) return 0;

    for (int32_t i = 1; i <= inp; i++)
    {
        rslt += i;
    }

    std::cout << rslt << std::endl;
    
    return 0;
}