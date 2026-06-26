#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long n;

    cin >> n;

    vector<long long> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    
    long long count = 0;

    for(long long i = 1; i < n; i++)
    {
        long long diff = 0;

        if(v[i] < v[i-1])
        {
            diff = v[i-1]-v[i];
            v[i] += diff;
            count +=  diff;
        }
    }

    cout << count << endl;
}