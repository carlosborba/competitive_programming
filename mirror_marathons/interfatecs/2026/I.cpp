#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k, gauss;

    cin >> n >> k;

    gauss = n*(n+1)/2;

    gauss%k == 0 ? cout << "POSSIVEL" << endl : cout << "IMPOSSIVEL" << endl;
}