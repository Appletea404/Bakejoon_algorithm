#include <iostream>

int main()
{   
    int32_t count, A, B;

    std::cin >> count;

    for (int32_t i = 0; i < count; i++)
    {
        std::cin >> A >> B;
        std::cout << A + B << std::endl;
    }

    return 0;
}