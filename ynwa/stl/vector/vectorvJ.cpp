#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
    int q;

    cin >> q;

    vector<int> v;

    while(q--)
    {
        int x, y;

        cin >> x;

        if(x==0)
        {
            cin >> y;

            v.push_back(y);
        }
        else if(x==1)
        {
            cin >> y;

            cout << v[y] << endl;
        }
        else
        {
            v.pop_back();
        }
    }
}