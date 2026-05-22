#include <bits/stdc++.h>
#include <algorithm>
#include <vector>
using namespace std;

int main()
{
    int t,sum, major;

    cin >> t;

    while(t--)
    {
        vector<int> a(7);

        sum = 0;

        for(int i = 0; i < 7; i++)
        {
            cin >> a[i];

            if(i==6)
            {
                sort(a.begin(), a.end());
                major = *max_element(a.begin(),a.end());
                a.pop_back();
                sum += major;

                for(int j = 0; j < 6; j++)
                {
                    sum -= a[j];
                }
            }
        }
        
        cout << sum << endl;
    }
}