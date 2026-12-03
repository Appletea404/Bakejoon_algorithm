#include <iostream>

int main ()
{
    std::cin.tie(NULL);
    std::ios::sync_with_stdio(false);

    int32_t T, A, B = 0;
    std::cin >> T;
    if (T > 1000000 || T < 1) return 0;
    

    for (int32_t i = 0; i < T; i++)
    {
        std::cin >> A >> B;
        if (A > 1000 || A < 1) return 0;
        if (B > 1000 || B < 1) return 0;
        std::cout << A+B << '\n';
    }
    return 0;
}