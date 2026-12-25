#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main()
{
    char arr[5][16] = {};
    for (int32_t i = 0; i < 5; i++)
    {

            cin >> arr[i];

    }
    
    for (int32_t k = 0; k < 15; k++)
    {
        for (int32_t l = 0; l < 5; l++)
        {
            if(arr[l][k] == '\0') continue;
            cout << arr[l][k];
        }
        
    }
    
    return 0;
}