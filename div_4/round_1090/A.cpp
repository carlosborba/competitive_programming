#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, x;

    cin >> t;

    while(t--)
    {
        cin >> x;
        
        if(x>=67)
            cout << 67 << endl;
        
        else
            cout << x+1 << endl;
    }
    return 0;
}