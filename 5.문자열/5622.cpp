#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s;
    int32_t rslt = 0;
    int32_t dial[26] = {
        3,3,3,
        4,4,4,
        5,5,5,
        6,6,6,
        7,7,7,
        8,8,8,8,
        9,9,9,
        10,10,10,10
    };
    cin >> s;
    if(s.size() > 15 || s.size() < 2) return 0;
    for (int32_t i = 0; i < s.size(); i++)
    {
        rslt += dial[s[i] - 'A'];
    }
    cout << rslt << endl;
    return 0;
}