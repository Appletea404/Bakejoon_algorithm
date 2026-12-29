#include <iostream>

using namespace std;

int main()
{
    int32_t T;
    cin >> T;
    for (int32_t i = 0; i < T; i++)
    {
        int32_t C;
        cin >> C;
        int32_t a = 0,b = 0,c = 0,d = 0;
        while (C > 0)
        {
            if (C / 25 != 0 )
            {
                a  = C / 25;
                C = C - (a*25);
            }
            if (C / 10 != 0 )
            {
                b  = C / 10;
                C = C - (b*10);
            }
            if (C / 5 != 0 )
            {
                c  = C / 5;
                C = C - (c*5);
            }
            if (C / 1 != 0 )
            {
                d  = C / 1;
                C = C - (d*1);
            }
            if(C == 0) break;

        }
        cout << a << ' ' << b << ' ' << c << ' ' << d << endl;
        
    }
    
     
    return 0;
}