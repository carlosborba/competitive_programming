#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;

    cin >> t;

    while(t--)
    {
        int n;

        int sum = 0;

        cin >> n;

        vector<int> v(n);

        for(int i = 0; i < n; i++)
        {
            cin >> v[i];

            if(i%2 == 0)
            {
                sum+=v[i];
            }
            else
            {
                sum-=v[i];
            }
        }

        cout << sum << endl;
    }
}