#include <bits/stdc++.h>
using namespace std;

int main()
{
    int d,c,r;

    cin >> d >> c >> r;

    vector<int> v1(c);
    vector<int> v2(r);

    for(int i = 0; i < c; i++)
    {
        cin >> v1[i];
    }
    
    for(int i = 0; i < r; i++)
    {
        cin >> v2[i];
    }

    int i = 0;
    int j = 0;
    int count = 0;

    //d = 40, d = 10, d = 15, d = 20, 

    while(v1[i] <= d || v2[j] <= d || j < v2.size())
    {
        if(v1[i] <= d)
        {
            d-=v1[i]; //v[0] = -30
            i++; //1
            count++; //1, 
        }
        else
        {
            d+=v2[j]; //+5, +5
            j++; //1, 2
            count++; //1, 2
        }
    }

    cout << count << endl;
}