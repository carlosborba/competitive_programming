#include <bits/stdc++.h>
using namespace std;

int main()
{

    int n;

    cin >> n;

    vector<int> v;

    v.push_back(1);
    v.push_back(1);

    int sum = 2;

    int i = 1;

    while(sum!=n)
    {
        i++;
        sum = v[i-1] + v[i-2];
        v.push_back(sum);
        
    }

    if(n == 3)
    {
        cout << 1 << " " << 1 << " " << 1 << "\n";
    }
    else
        cout << v[i-4] << " " << v[i-3] << " " << v[i-1] << "\n";   

}
