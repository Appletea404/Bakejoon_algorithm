#include <iostream>
#include <vector>

int main()
{
    int32_t n,query,count = 0;
    std::cin >> n;
    std::vector<int32_t> arr(n);

    for (int32_t i = 0; i < n; i++)
    {
        std::cin >> arr[i];
    }

    std::cin >> query;

    for (int32_t i = 0; i < n; i++)
    {
        if (query == arr[i]) count++;
    }

    std::cout << count << std::endl;


    return 0;
}