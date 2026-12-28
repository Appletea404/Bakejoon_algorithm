#include <iostream>
#include <string>

int main()
{


    int32_t B = 0, N = 0;
    std::cin >> N >> B;
    if(B > 36 || B < 2) return 0;
    std::string S = "\0";

    while (N > 0)
    {
        int32_t num = N % B;
        char c = (num < 10) ? ('0' + num) : ('A' + num - 10);
        S = c + S;
        N /= B;
    }
    
    std::cout << S << std::endl;
    return 0;
}