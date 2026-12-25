#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int32_t max_val = -1, row = 0, col = 0;

    vector<vector<int32_t>> arr(9, vector<int32_t>(9,0));
    for (int32_t i = 0; i < 9; i++)
    {
        for (int32_t j = 0; j < 9; j++)
        {
            cin >> arr[i][j];
            int32_t val = arr[i][j];
            if(val > 99 || val < 0) return 0;

            if (val > max_val)
            {
                max_val = val;
                row = i + 1;
                col = j + 1;
            }
        }
    }

    cout << max_val << endl;
    cout << row << ' ' << col << endl;
    
    
    return 0;
}
