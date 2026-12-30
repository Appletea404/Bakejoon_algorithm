#include <iostream>

using namespace std;

int main()
{
    int32_t N, rslt = 2;
    cin >> N;
    if(N > 15 || N < 1) return 0;

    for (int32_t i = 0; i < N; i++)
    {
        rslt = rslt + (rslt - 1);
    }

    cout << rslt * rslt << endl;
    
    return 0;
}