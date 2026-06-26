#include <bits/stdc++.h>
using namespace std;

int main()
{
    int l, r;
    cin >> l >> r;

    int max_xor = 0;

    for(int i = l; i <= r; i++)
    {
        int res_xor = i^i;
        if (res_xor > max_xor)
            max_xor = res_xor;

        for(int j = i + 1; j <= r; j++)
        {
            int res_xor = i ^ j;

            if (res_xor > max_xor)
                max_xor = res_xor;
        }
    }

    cout << max_xor << "\n";

    return 0;
}