#include <iostream>
using namespace std;

int main ()
{
    // 1 7 19 37 61
    // 6 12 18 24

    int32_t N = 0, M = 1, max_num = 1;

    cin >> N;
    if (N < 1 || N > 1000000000) return 0;

    while (N > max_num)
    {
        max_num += 6*M;
        M++;
    }
    
    cout << M<< endl;
    
    return 0;
}