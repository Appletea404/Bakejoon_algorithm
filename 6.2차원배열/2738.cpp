#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int32_t N,M;
    cin >> N >> M;
    vector<vector<int32_t>> arr1(N, vector<int32_t>(M, 0));
    vector<vector<int32_t>> arr2(N, vector<int32_t>(M, 0));
    vector<vector<int32_t>> arr3(N, vector<int32_t>(M, 0));

    for (int32_t i = 0; i < N; i++)
    {
        for (int32_t j = 0; j < M; j++)
        {
            cin >> arr1[i][j];
        }
    }
    for (int32_t i = 0; i < N; i++)
    {
        for (int32_t j = 0; j < M; j++)
        {
            cin >> arr2[i][j];
        }
    }
    for (int32_t i = 0; i < N; i++)
    {
        for (int32_t j = 0; j < M; j++)
        {
            arr3[i][j] = arr1[i][j] + arr2[i][j];
            cout << arr3[i][j] << ' ';
        }
        cout << "\n";
    }
    
    return 0;
}

