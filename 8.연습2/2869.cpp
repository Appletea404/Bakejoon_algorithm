#include <iostream>

using namespace std;

int main ()
{
    int32_t A,B,V;
    cin >> A >> B >> V;

    int32_t day = (V - B) / (A - B);
    if ((V - B) % (A - B) != 0)
    {
        day++;
    }

    cout << day << endl;
    
    return 0;
}