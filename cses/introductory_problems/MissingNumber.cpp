#include <bits/stdc++.h>
using namespace std;

int main()
{
    //fórmula da soma dos números de 1 até n: n*(n+1)/2

    long long n;

    cin >> n;

    long long sum = 0;

    long long total_sum = n*(n+1)/2;

    for(int j = 0; j < n-1; j++)
    {
        long long x;
        cin >> x;
        sum+=x;
    }

    cout << total_sum - sum;
}


