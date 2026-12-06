#include <iostream>
#include <vector>
#include <cstdint>


using namespace std;

int main()
{
    // int32_t n = 0;
    // cin >> n;
    // if(n < 1 || n > 30);
    vector<int32_t> arr(28,0);

    for (int32_t i = 0; i < 28; i++)
    {
        cin >> arr[i];
    }
    for (int32_t i = 1; i <= 30; i++) 
    {
        bool found = false;
        for (int32_t j = 0; j < 28; j++)
        {
            if (arr[j] == i)
            {
                found = true;
                break;
            }
        }

        if(!found)
        {
            cout << i << '\n';
        }
        
    }
    
    return 0;
}