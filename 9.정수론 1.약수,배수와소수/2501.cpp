#include <iostream>

using namespace std;

int main ()
{
    int32_t N,K;
    cin >> N >> K;
    int32_t count = 1;
    for (int32_t i = 1; i <= N; i++)
    {
        if (N % i == 0)
        {
            
            if (count == K)
            {
                cout << i << endl;
                break;
            }
            count++;
        }
        if (i == N && i != K)
        {
            cout << '0' << endl;
        }
        
    }
    
    return 0;
}