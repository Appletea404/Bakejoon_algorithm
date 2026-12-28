#include <iostream>
#include <string>

int main()
{

    std::string N;
    std::cin >> N;

    int32_t B = 0, rslt = 0;
    std::cin >> B;
    if(B > 36 || B < 2) return 0;

    for (size_t i = 0; i < N.size() ; i++)
    {
        if (N[i] == '0' || N[i] == '1' ||N[i] == '2' ||N[i] == '3' ||N[i] == '4' ||N[i] == '5' 
            ||N[i] == '6' ||N[i] == '7' ||N[i] == '8' ||N[i] == '9')
        {
            rslt = rslt * B + (N[i] - '0');
        }
        else
        {
            rslt = rslt * B + (N[i] - 'A' + 10);
        }
    }

    std::cout << rslt << std::endl;
    
    return 0;
}