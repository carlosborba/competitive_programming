#include <bits/stdc++.h>
using namespace std;

bool isPrime(int n);

int main()
{
    int n, m;

    cin >> n >> m;

    int x = n+1;

    int count = 0;

    while(!isPrime(x))
    {
        x++;
    }

    if(x == m)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    
}

bool isPrime(int n)
{
    if(n < 2) return false;
    for(int i = 2; i*i <= n; i++)
    {
        if(n % i == 0)
        {
            return false;
        }
    }
    return true;
}