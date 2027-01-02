#include <iostream>

using namespace std;

int main ()
{
    int32_t x,y,z;
    cin >> x >> y >> z;

    if ((x+y+z != 180))
    {
        cout << "Error" << endl;
        return 0;
    }
    

    if (x == 60 && y == 60 && z == 60)
    {
        cout << "Equilateral" << endl;
    }
    else if(x == y || y == z || z == x)
    {
        cout << "Isosceles" << endl;
    }
    else
    {
        cout << "Scalene" << endl;
    }
    

    return 0;
}