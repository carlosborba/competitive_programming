#include <bits/stdc++.h>
using namespace std;

int main()
{
    int w, k;

    cin >> w >> k;

    int anos_w = k-w;

    int anos_k = 0;

    while(anos_w != 2*anos_k)
    {
        anos_w++;
        anos_k++;
    }

    cout << w+(k-w)+anos_k;
}

