#include <iostream>
#include <string>
#include <cstdint>

using namespace std;

int main ()
{
    int32_t num = 0, rslt = 0;
    cin >> num;

    for (int32_t i = 0; i < num; i++)
    {   
        string s;
        cin >> s;
        bool chk[26] = {};
        bool rslt_chk = true;

        for (size_t j = 0; j < s.size(); j++)
        {
            if (j>0 && s[j] == s[j - 1]) continue;

            if(chk[s[j] - 'a'])
            {
                rslt_chk = false;
                break;
            }
            chk[s[j] - 'a'] = true;
        }

        if(rslt_chk) rslt++;
    }
    
    cout << rslt << endl;

    return 0;
}