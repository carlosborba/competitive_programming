#include <bits/stdc++.h>
using namespace std;

int main()
{
    int q;

    cin >> q;

    set<int> s;

    while(q--)
    {
        int x, y;

        cin >> x >> y;

        if(x == 1)
        {
            s.insert(y);
        }
        else if(x == 2)
        {
            s.erase(y);
        }
        else
        {
            if(s.count(y))
            {
                cout << "Yes" << endl;
            }
            else
            {
                cout << "No" << endl;
            }
        }
    }
}