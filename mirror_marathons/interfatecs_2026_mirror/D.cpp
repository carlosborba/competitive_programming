#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, s;

    s = 0;

    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        s+=(i*i*i);
    }

    cout << s << " " << sqrt(s);
}