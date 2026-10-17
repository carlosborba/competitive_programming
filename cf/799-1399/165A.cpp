#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;

    cin >> n;

    vector<pair<int,int>> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i].first >> v[i].second;
    }

    int count = 0;

    for(int i = 0; i < n; i++)
    {
        bool lower = false;
        bool upper = false;
        bool right = false;
        bool left = false;
        for(int j = 0; j < n; j++)
        {
            if(i == j)
                continue;

            else if((v[i].first == v[j].first) && (v[i].second < v[j].second))
                lower = true;
            else if((v[i].first == v[j].first) && (v[i].second > v[j].second))
                upper = true;
            else if((v[i].first > v[j].first) && (v[i].second == v[j].second))
                right = true;
            else if((v[i].first < v[j].first) && (v[i].second == v[j].second))
                left = true;
        }
        if(lower && upper && left && right )
            count++;
    }

    cout << count << "\n";

    return 0;
}