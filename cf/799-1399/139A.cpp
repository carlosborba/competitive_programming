#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    vector<int> v(7);

    int t = 7;

    for(int i = 0; i < t; i++)
        cin >> v[i];

    int sum = 0;
    int dia = -1;

    for(int i = 0; i < t; i++)
    {
        if(sum < n)
        {
            sum+=v[i];
            if(sum >= n)
            {
                dia = i;
                break;
            }
        }
        if(i == t-1)
        {
            i = -1;
        }
    }

    cout << dia+1 << "\n";
}