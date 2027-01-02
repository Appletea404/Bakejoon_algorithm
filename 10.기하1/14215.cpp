#include <iostream>
#include <algorithm>
using namespace std;

int main ()
{
    int32_t a, b, c, max_val, rslt;

    cin >> a >> b >> c;
    max_val = max({a, b, c});
    int32_t rest = (a + b + c) - max_val;

    if(max_val < rest)
        rslt = a + b + c;
    else
        rslt = rest * 2 - 1;

    cout << rslt << endl;

    return 0;
}