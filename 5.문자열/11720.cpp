#include <iostream>
#include <string>

int main()
{
    int32_t N, rslt = 0;
    std::cin >> N;
    if(N > 100 || N < 1) return 0;
    std::string s;
    std::cin >> s;

    for (int32_t i = 0; i < N; i++)
    {
        rslt += std::stoi(s.substr(i, 1));
    }
    
    std::cout << rslt << std::endl;
    return 0;
}