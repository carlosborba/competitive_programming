#include <bits/stdc++.h>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int x, n, t;

    cin >> n >> t;

    vector<char> f;

    for(int i = 0; i < n;i++)
    {
        cin >> f[i]; //BGGBG
    }

    for(int j = 0; j <= t; j++)
    {
        char aux;

        if(f[j] == 'B')
        {
            aux = f[j];
            f[j] = f[j+1];
            f[j+1] = aux;
        }
    }

    for(int i = 0; i < f.size(); i++)
    {
        cout << f[i];
    }

}
