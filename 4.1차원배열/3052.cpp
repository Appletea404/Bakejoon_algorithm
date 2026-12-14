#include <iostream>
#include <vector>
#include <cstdint>


int main ()
{
    std::vector<int32_t> arr(10,0);
    bool chk;
    int32_t rslt = 0;
    

    for (int32_t i = 0; i < 10; i++)
    {
        std::cin >> arr[i];
        if(arr[i] > 1000 || arr[i] < 0) return 0;
        arr[i] = arr[i] % 42;
    }

    for (int32_t j = 0; j < 10; j++)
    {
        chk = false;
        for (int32_t k = 0; k < j; k++)
        {
            if (arr[j] == arr[k]) 
            {
                chk=true;
                break;
            }
        }
        if(chk == false) rslt++;
    }

    std::cout << rslt;
    return 0;
}