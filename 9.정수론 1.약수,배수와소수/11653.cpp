#include <iostream>

using namespace std;

int main ()
{
    int32_t N;
    cin >> N;

    if (N < 1 || N > 10000000) return 0;

    for (int32_t i = 2; i <= N; i++)
    {
        while (N % i == 0)
        {
            N = N/i;
            cout << i << endl;
        }
        
    }
    
    return 0;
}