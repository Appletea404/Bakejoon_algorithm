#include <iostream>
#include <vector>

int main ()
{
    int32_t n,m,i,j = 0;
    std::cin >> n >> m;
    std::vector<int32_t> arr(n,0);

    if (n < 1 || n > 100) return 0;
    if (m < 1 || m > 100) return 0;

    for(int32_t count1 = 0; count1 < n; count1++)
    {
        arr[count1] = count1+1;
    }

    for(int32_t count2 = 0; count2 < m; count2++)
    {
        u_int32_t stash;
        std::cin >> i >> j;
        if (i < 1 || i > j || i > n || j < 1 ) return 0;
        i--;
        j--;
        stash = arr[i];
        arr[i] = arr[j];
        arr[j] = stash;
        
    }
    for (int32_t num = 0; num < n; num++)
    {
        std::cout << arr[num] << " ";
    }
    return 0;
}