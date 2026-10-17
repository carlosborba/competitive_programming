#include <bits/stdc++.h>
#include <string>
using namespace std;

int main()
{
    int n;

    cin >> n;

    set<pair<string, string>> s;

    while(n--)
    {
        pair <string, string> p;

        cin >> p.first >> p.second;

        s.insert(p);
    }

    cout << s.size();
}

