#include <iostream>
#include <string>

using namespace std;

int main()
{   
    int32_t T, R;
    cin >> T;
    if(T > 1000 || T < 1) return 0;
    for (int32_t i = 0; i < T; i++)
    {
        string S, P;
        cin >> R;
        if(R > 8 || R < 1) return 0;
        cin >> S;
        if(S.size() > 20 || S.size() < 1) return 0;
        for (int32_t j = 0; j < S.size(); j++)
        {
            for (int32_t k = 0; k < R; k++)
            {
                P += S[j];
            }        
        }
        

        cout << P << endl;
    }
    
    return 0;
}