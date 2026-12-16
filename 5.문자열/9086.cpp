#include <iostream>
#include <string>

int main()
{
    int32_t N;
    std::cin >> N;
    std::string s;
    for (int32_t i = 0; i < N; i++)
    {
        std::cin >> s;
        std::cout << s[0] << s[(s.size() - 1)] << "\n";
    }
    
    return 0;
}