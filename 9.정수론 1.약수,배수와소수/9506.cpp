#include <iostream>

using namespace std;

int main ()
{
    int32_t N;
    while (true)
    {
        cin >> N;
        if (N == -1) return 0;
        
        int32_t sum = 0;
        for (int32_t i = 1; i < N; i++)
        {
            if (N % i == 0) sum += i;
        }

        if (sum == N)
        {
            cout << N << " = 1";
            for (int32_t i = 2; i < N; i++)
            {
                if (N % i == 0) cout << " + " << i;
            }
            cout << '\n';
        }
        else
        {
            cout << N << " is NOT perfect.\n";
        }

    }
    
   
    
    return 0;
}