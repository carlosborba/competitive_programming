#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    int sum = 0;

    for(int i = 0;i < n; i++)
    {
        int x;

        cin >> x;
        sum+=x;
    }

    int value = n+1;
    int indice = sum%value;
    int count = 0;

    for(int i = 1; i <= 5; i++)
    {
        if((indice + i)%value != 1)
        {
            count++;
        }
    }

    cout << count << "\n";
}