#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;

    cin >> n >> q;

    vector<pair<int,int>> b(n);
    vector<pair<int,int>> g(q);


    for(int i = 0; i < n; i++)
    {
        cin >> b[i].first >> b[i].second;
    }

    for(int i = 0; i < q; i++)
    {
        cin >> g[i].first >> g[i].second;
    }


    for(const auto& grp : g)
    {
        int count = 1;
        for(const auto& bal : b)
        {
            
            if(grp.first >= bal.first && grp.second != bal.second)
            {
                cout << count << "\n";
                break;
            }
            count++;
            if(count == g.size())
            {
                cout << -1 << "\n";
            }
        }
    }
    return 0;
}