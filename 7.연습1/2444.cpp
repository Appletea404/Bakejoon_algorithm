#include <iostream>
#include <string>
using namespace std;

int main()
{
    int32_t N;
    cin >> N;

    for (int32_t i = 1; i <= N; i++)
    {
        cout << string(N - i, ' ') << string(2*i - 1, '*') << '\n';        
    }

    for (int32_t i = N - 1; i >= 1; i--)
    {
        cout << string(N - i, ' ') << string(2*i - 1, '*') << '\n';        
    }    
    return 0;
}