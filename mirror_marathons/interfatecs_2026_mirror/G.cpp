#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    set<pair<int, int>> s;

    while(n--)
    {
        pair<int, int> p;

        cin >> p.first >> p.second;

        s.insert(p);
    }

    int sum = 0;

    sort(s.begin(), s.end());

    for (const auto& p : s)
    {
        sum+= p.first;
    }
}