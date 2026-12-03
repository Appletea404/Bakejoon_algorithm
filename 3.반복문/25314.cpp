#include <iostream>

int main ()
{
    int32_t N,count = 0;
    std::cin >> N;
    if (N < 4 || N > 1000 || ((N % 4) != 0)) return 0;
    count = N / 4;

    for (int32_t i = 0; i < count; i++)
    {
        std::cout << "long ";
    }

    std::cout << "int";
    return 0;
}