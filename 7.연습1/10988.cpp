#include <iostream>
#include <string>
#include <cstdint>

using namespace std;

int main()
{
    string s;
    cin >> s;
    bool ck = true;

    for (int32_t i = 0; i < (s.size())/2; i++)
    {
        if (s[i] != s[s.size() - i - 1]) 
        {
            ck = false;
        }
    }

    cout << ck << endl;
    
    return 0;
}