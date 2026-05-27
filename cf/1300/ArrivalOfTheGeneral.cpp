#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    int count = 0;

    cin >> n;
    
    vector<int> v, v2;

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
    }

    sort(v.begin(), v.end(), greater<int>());

    for(int i = 0; i < n; i++)
    {
        v[i] = v2[i];
    }
    

    // for(int i = 0; i < v.size(); i++)
    // {
    //     int aux = 0;

    //     if(v[i] < v[i+1])
    //     {
    //         aux = v[i];
    //         v[i] = v[i+1];
    //         v[i+1] = aux;

    //         count++;
    //     }
    // }

    for(int i = 0; i < n; i++)
    {
        cout << v[i];
    }
}