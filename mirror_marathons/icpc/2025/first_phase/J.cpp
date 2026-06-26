#include <bits/stdc++.h>
using namespace std;

int main()
{
    set<int> s;

    for(int i = 0; i < 10; i++)
    {
        int x;

        cin >> x;

        s.insert(x);
    }

    cout << 4 - s.size() << endl;
}