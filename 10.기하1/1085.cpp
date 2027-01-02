#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    int32_t x,y,w,h;
    cin >> x >> y >> w >> h;

    int32_t rslt = min({x, y, w-x, h-y});

    cout << rslt << endl;

    
    return 0;
}