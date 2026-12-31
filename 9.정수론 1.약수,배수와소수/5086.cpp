#include <iostream>

using namespace std;

int main ()
{
    int32_t N,M;

    while (true)
    {
        cin >> N >> M;

        if(N == 0 && M == 0) return 0;

        if (M % N == 0)
        {
            cout << "factor" << endl;
        }
        else if(N % M == 0)
        {
            cout << "multiple" << endl;
        } 
        else
        {
            cout << "neither" << endl;
        }
    }
    

    
    return 0;
}