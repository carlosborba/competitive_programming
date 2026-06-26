#include <bits/stdc++.h>
#include <algorithm>
using namespace std;

int main()
{
    int n, minimo;

    cin >> n;

    vector<int> v(n*n+1);

    for(int i = 1; i <= n*n; i++)
    {
        cin >> v[i];
    }

    minimo = min({v[1], v[n], v[n*n], v[(n-1)*n+1]});

    if(minimo == v[1])
    {
        cout << 0;
    }
    else if(minimo == v[n])
    {
        cout << 1;
    }
    else if(minimo == v[n*n])
    {
        cout << 2;
    }
    else
    {
        cout << 3;
    }
}