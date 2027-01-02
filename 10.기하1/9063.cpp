#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main ()
{
    int32_t n,X,Y;
    cin >> n;
    vector<int32_t> arr_x(n,0);
    vector<int32_t> arr_y(n,0);

    for (int32_t i = 0; i < n; i++)
    {
        cin >> arr_x[i];
        cin >> arr_y[i];
    }
    int32_t max_x = *max_element(arr_x.begin(), arr_x.end());
    int32_t max_y = *max_element(arr_y.begin(), arr_y.end());
    int32_t min_x = *min_element(arr_x.begin(), arr_x.end());
    int32_t min_y = *min_element(arr_y.begin(), arr_y.end());
    
    X = max_x - min_x;
    Y = max_y - min_y;

    cout << X*Y << endl;
    
    return 0;
}