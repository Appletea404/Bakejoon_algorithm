#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdint>

using namespace std;

int main ()
{
    double N,M,max_val;
    double rslt = 0;
    cin >> N;
    if(N > 1000 || N < 0) return 0;
    vector<double> arr(N,0);
    for (int32_t i = 0; i < N; i++)
    {
        cin >> M;
        if(M > 100 || M < 0) return 0;
        arr[i] = M;
    }
    max_val = *max_element(arr.begin(), arr.end());
    for (int32_t i = 0; i < N; i++)
    {
        arr[i] = (arr[i] / max_val)*100;
        rslt += arr[i];
    }
    cout << fixed;
    cout.precision(10);
    cout << rslt/N << "\n";
    
    return 0;
}