#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    vector<int> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    int i = 0;

    int count = 0;

    while(v[i]%2 == 0)
    {
        v[i]/=2;
        i++;
        if(i == n-1)
        {
            count++;
            i = 0;
        }
    }
    cout << count << endl;

    return 0;
}