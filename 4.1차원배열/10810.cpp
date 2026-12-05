#include <iostream>
#include <vector>

int main ()
{
    int32_t n,m,i,j,k = 0;
    std::cin >> n >> m;
    std::vector<int32_t> arr(n,0);

    if (n < 1 || n > 100) return 0;
    if (m < 1 || m > 100) return 0;

    for(int32_t count1 = 0; count1 < m; count1++)
    {
        std::cin >> i >> j >> k;
        if (i < 1 || i > j || i > n || j < 1 || k > n) return 0;
        for(u_int32_t count2 = (i-1); count2 < j; count2++)
        {
            arr[count2] = k;            
        }
        
    }
    for (int32_t num = 0; num < n; num++)
    {
        std::cout << arr[num] << " ";
    }
    return 0;
}