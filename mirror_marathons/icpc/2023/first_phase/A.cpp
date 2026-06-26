#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n,h;

    vector<int> v;

    cin >> n >> h;

    for(int i = 0; i < n; i++)
    {
        int x;

        cin >> x;

        if(x<=h)
        {
            v.push_back(x);
        }
    }

    cout << v.size() << endl;
}