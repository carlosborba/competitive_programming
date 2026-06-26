#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;

    cin >> n >> q;

    vector<int> v1(n);
    vector<int> v2(q);

    int j = n;

    for(int i = 0; i < n+q; i ++)
    {
        cin >> v1[i] >> v2[i];
    }

    for(int i = 0; i < n; i++)
    {
        if(v1[j] <= v1[i] && v2[j] != v2[i])
        {
            cout << i+1 << "\n";

            j++;
            i = 0;

            if(j == n+q-1)
            {
                break;
            }
        }
        if(i == n-1)
        {
            cout << -1 << "\n";
        }
    }

}