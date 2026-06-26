#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, i;

    cin >> n >> i;

    int a = 0;

    a = (1 << i);

    if((n & a) == a)
        cout << "true" << "\n";
    else
        cout << "false" << "\n";

}