#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> s;

    for(int i = 0; i < 8; i++)
    {
        int x;

        cin >> x;
        
        s.push_back(x);
    }

    if(find(s.begin(),s.end(), 9) != s.end())
    {
        cout << "F" << endl;
    }
    else
    {
        cout << "S" << endl;
    }
}