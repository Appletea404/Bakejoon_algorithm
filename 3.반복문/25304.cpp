#include <iostream>

int main()
{
    int32_t X,N,a,b,rslt = 0;
    std::cin >> X;
    std::cin >> N;
    if(X > 1000000000 || X < 1) return 0;
    if(N > 100 || N < 1) return 0;


    for (int32_t i = 0; i < N; i++)
    {
        std::cin >> a >> b;
        if(a > 1000000 || a < 1) return 0;
        if(b > 10 || b < 1) return 0;
        rslt += a * b;
    }

    if (rslt != X)
    {
        std::cout << "No" << std::endl;
    }
    else
    {
        std::cout << "Yes" << std::endl;
    }
    
    return 0;
}