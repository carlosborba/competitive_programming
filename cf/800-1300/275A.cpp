#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> v;
    vector<int> v2;

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            cin >> v[i];
        }
    }
    //par = ligada, impar = desligada

    for(int i = 0; i < v.size(); i++)
    {
        for(int j = 0; j < v.size(); j++)
        {
            if(v[i] == 1)
            {
                v[i] = 0;
                v[i+1] = 0;
            }
        }
    }
}