#include <iostream>

using namespace std;

int main ()
{
    int32_t X = 0, count = 1;
    int32_t i = 1, j = 1;

    cin >> X;

    while (X > count) 
    {   X -= count;
        count++;
    }
    if(count % 2 == 0)
    {
        i = X;
        j = count - X + 1;
    }
    else if (count % 2 == 1)
    {
        i = count - X + 1;
        j = X;
    }
    
    cout << i << "/" << j << endl;

    return 0;
}