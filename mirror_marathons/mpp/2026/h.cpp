#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    int sum = 0;

    while(n--)
    {
        int t;

        cin >> t;

        sum+=t;

        if(sum > 120 && sum <= 300)
        {
            sum+=180;
        }
        else if(sum > 720 && sum <= 900)
        {
            sum+=180;
        }
    }

    cout << sum << "\n";

}