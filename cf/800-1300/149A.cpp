#include <bits/stdc++.h>
using namespace std;

int main()
{
    int k;

    cin >> k;

    vector<int> v(12);

    for(int i = 0; i < 12; i++)
        cin >> v[i];

    sort(v.begin(),v.end());
    
    int sum = 0;
    int meses = 0;

    bool found = false;

    int n = v.size();

    if(k == 0)
    {
        cout << 0 << "\n";
        found = true;
    }

    for(int i = n-1; i >= 0 && !found; i--)
    {
        sum += v[i];
        meses++;

        if(sum >= k)
        {
            cout << meses << "\n";
            found = true;
            break;
        }
    }

    if(!found)
        cout << -1 << "\n";

    return 0;

    
}