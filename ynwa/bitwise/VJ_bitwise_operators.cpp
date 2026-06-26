#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    int max_or = 0;
    int max_xor = 0;

    for(int i = 1; i <= n; i++)
    {
        for(int j = i + 1; j <= n; j++)
        {
            int res_and = i & j;
            int res_or  = i | j;
            int res_xor = i ^ j;

            if (res_and < k && res_and > max_and) {
                max_and = res_and;
            }
            if (res_or < k && res_or > max_or) {
                max_or = res_or;
            }
            if (res_xor < k && res_xor > max_xor) {
                max_xor = res_xor;
            }
        }
    }

    cout << max_and << "\n";
    cout << max_or << "\n";
    cout << max_xor << "\n";

    return 0;
}