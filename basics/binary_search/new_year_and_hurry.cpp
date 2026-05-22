#include<bits/stdc++.h>

using namespace std;

int main()
{
    int n, k, sum;

    sum = 0;

    cin >> n >> k;

    int j = 0;

    for(int i = 1; i<=n; i++)
    {
        j++;
        sum += 5*i;

        if(k + sum > 240)
        {
            j--;
            break;
        }
    }

    cout << j;

    return 0;
    
}
