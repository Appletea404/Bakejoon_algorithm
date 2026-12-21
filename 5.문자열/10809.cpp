#include <iostream>
#include <string>
using namespace std;
int main ()
{
    string s;
    int32_t rslt;
    cin >> s;
    for (size_t i = 'a'; i <= 'z'; i++)
    {
        for (int32_t j = 0; j < s.size(); j++)
        {
            if (s[j] == i)
            {
                rslt = j;
                break;
            }
            else
            {
                rslt = -1;
            }
        }

        cout << rslt << " ";
    }

    return 0;
}