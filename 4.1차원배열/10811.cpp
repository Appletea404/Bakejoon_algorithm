#include <iostream>
#include <vector>

int main ()
{
    int32_t N,M;
    std::cin >> N >> M;
    if(N > 100 || N < 1) return 0;
    if(M > 100 || M < 1) return 0;
    std::vector<int32_t> arr(N,0);

    for (int32_t count = 0; count < N; count++)
    {
        arr[count] = count+1;
    }
    
    int32_t i,j,pop;
    for (int32_t count = 0; count < M; count++)
    {
        std::cin >> i >> j;
        if (i < 1 || j > N || i > j) return 0;
        while ((i-1) < (j-1)) 
        {
            pop = arr[i-1];
            arr[i-1] = arr[j-1];
            arr[j-1] = pop;
            i++;
            j--;
        }
    }

    for (int32_t count = 0; count < N; count++)
    {
        std::cout << arr[count] << " ";
    }
    

    return 0;


}