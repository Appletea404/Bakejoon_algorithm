#include <iostream>
#include <string>
int main()
{
    std::string s;
    std::getline(std::cin,s);
    int32_t N;
    std::cin >> N;
    if(N > s.size() || N < 1) return 0;
    
    std::cout << s[N - 1] << std::endl;

    return 0;
}