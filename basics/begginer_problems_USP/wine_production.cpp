#include <bits/stdc++.h>
using namespace std;

int binary_search(int v[], int n);

int main()
{
    int n, q, l, r;

    cin >> n >> q;

    vector<int> v(n);
    int v2[10];
    int qtdd_v2 = 0;

    for(int i = v[l]; i <= v[r]; i++)
    {
        v2[qtdd_v2] = i;
        qtdd_v2++;
        v.erase(i);

        
    }
}