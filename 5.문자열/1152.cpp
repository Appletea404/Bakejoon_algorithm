#include <iostream>
#include <string>

using namespace std;

int main()
{
    string S;
    getline(cin,S);

    if (S.size() > 1000000) return 0;
    int32_t count = 1;
    for (size_t i = 0; i < S.size(); i++)
    {

        if (S[i] == ' ')
        {
            count++;
        }
        
    }
    if (S[0] == ' ') count--;
    if (S[S.size() - 1] == ' ') count--;

    
    cout << count << endl;

    return 0;
}