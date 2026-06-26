#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;

    cin >> t;

    while(t--)
    {
        uint32_t n;

        cin >> n;

        uint32_t complemento = ~n;

        cout << complemento << "\n";    
    }
}