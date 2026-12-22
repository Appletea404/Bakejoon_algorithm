#include <iostream>
#include <string>

using namespace std;

int main()
{
    string A,B,a,b;
    cin >> A >> B;
    for (size_t i = 0; i < A.size(); i++)
    {
        a += A[A.size() - i - 1];
    }
    for (size_t j = 0; j < B.size(); j++)
    {
        b += B[B.size() - j - 1];
    }
    if (stoi(a) > stoi(b))
    {
        cout << a << endl;
    }
    else
    {
        cout << b << endl;
    }
    
    return 0;
}