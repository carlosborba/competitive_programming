#include <bits/stdc++.h>
using namespace std;

int main()
{
    //72,81,104,113,57,+

    string s;

    cin >> s;

    int contador = 0;

    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] == 72 || s[i] == 81 || s[i] == 57)
            contador++;
    }

    if(contador != 0)
        cout << "YES" << "\n";
    else
        cout << "NO" << "\n";

    return 0;
}