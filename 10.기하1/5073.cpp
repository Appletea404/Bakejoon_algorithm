#include <iostream>
#include  <algorithm>
using namespace std;

int main ()
{
    int32_t a,b,c;
    while (true)
    {
        cin >> a >> b >> c;
        if(a == 0 && b == 0 && c == 0) break;
        
        int32_t s[3] = {a, b, c};
        sort(s, s + 3); 

        if (s[2] >= s[0] + s[1])
        {
            cout << "Invalid" << endl;
        }
        else if (s[0] == s[2])  
        {
            cout << "Equilateral" << endl;
        }
        else if (s[0] == s[1] || s[1] == s[2])
        {
            cout << "Isosceles" << endl;
        }
        else
        {
            cout << "Scalene" << endl;
        }
    }
    
    
    return 0;
}