#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;

    cin >> t;

    while(t--)
    {
        int n;

        cin >> n;
    
        cout << (((n & 0xAAAAAAAA) >> 1) | ((n & 0x55555555) << 1)) << "\n";
    }
}