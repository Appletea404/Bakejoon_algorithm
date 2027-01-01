#include <iostream>

using namespace std;


bool isPrime(int32_t x)
{
    if (x < 2) return false;
    for (int32_t d = 2; d * d <= x; d++)
    {
        if (x % d == 0) return false;
    }
    return true;
}

int main()
{
    int32_t M,N;
    cin >> M >> N;
    int32_t rslt = 0, min_Prime = -1;

    if(M > 10000 || M < 1) return 0;
    if(N > 10000 || N < 1) return 0;

    for (int32_t i = M; i <= N; i++)
    {
        if (isPrime(i))
        {
            rslt += i;
            if (min_Prime == -1) min_Prime = i;
        }
    }
    if(rslt) cout << rslt << endl;
    cout << min_Prime << endl;

    return 0;
}