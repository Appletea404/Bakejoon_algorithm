#include <iostream>
#include <string>

using namespace std;

int main()
{
    int32_t arr[26] = {};
    string s;
    cin >> s;

    for (int32_t i = 0; i < s.size(); i++)
    {
        if(s[i] >= 'a' && s[i] <= 'z')
            arr[s[i] - 'a']++;
        else
            arr[s[i] - 'A']++;
    }
    int32_t max_val = 0;
    char ans = '?';

    for (int32_t j = 0; j < 26; j++)
    {
        if(arr[j] > max_val)
        {
            max_val = arr[j];
            ans = 'A' + j;
        }
        else if(arr[j] == max_val)
        {
            ans = '?';  
        }    
    }
    cout << ans << endl;

    return 0;
}