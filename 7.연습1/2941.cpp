#include <iostream>
#include <string>

using namespace std;

int main ()
{
    string chk[8] = {"c=", "c-", "dz=", "d-", "lj", "nj", "s=", "z="};
    string s;
    cin >> s;
    for (int32_t i = 0; i < 8; i++)
    {
        while (true)
        {
            size_t pos = s.find(chk[i]);
            if(pos == string::npos) break;
            s.replace (pos, chk[i].size(),"*");
        }
    }

    cout << s.size() << endl;

    return 0;
}