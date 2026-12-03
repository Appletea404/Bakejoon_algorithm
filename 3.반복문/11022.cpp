#include <iostream>

int main()
{
    std::cin.tie(NULL);
    std::ios::sync_with_stdio(false);

    int32_t T,a,b;
    std::cin >> T;
    
    for (int32_t i = 1; i <= T; i++)
    {
        std::cin >> a >> b;
        if(a > 10 || a < 1) return 0;
        if(b > 10 || b < 1) return 0;

        std::cout << "Case #" << i << ": " << a << " + " << b << " = " << a+b << "\n";
    }
    
    
    return 0;
}