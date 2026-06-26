#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
    int t, n;

    cin >> t;

    while(t--)
    {
        cin >> n;

        int inicial = n+1;

        for(int i = 1; i <= n; i++)
        {
            cout << i << " " << inicial << " " << inicial +1 << " ";

            inicial += 2;
        }
        cout << endl;
    }
}