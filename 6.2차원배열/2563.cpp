#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int32_t num = 0, rslt = 0;
    cin >> num;
    int32_t board[100][100] = {};
    for (int32_t m = 0; m < num; m++)
    {
        int32_t x,y;
        cin >> x >> y;

        for (int32_t i = x; i < x + 10; i++)
        {
            for (int32_t j = y; j < y + 10; j++)
            {
                board[i][j] = 1;
            }
        }
    }

    for (int32_t n = 0; n < 100; n++)
    {
        for (int32_t o = 0; o < 100; o++)
        {
            if (board[n][o] == 1)
            {
                rslt++;
            }
            
        }
        
    }
    cout << rslt << endl;
    return 0;
}