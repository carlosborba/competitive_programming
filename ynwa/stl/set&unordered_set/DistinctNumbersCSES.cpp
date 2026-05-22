#include <bits/stdc++.h>
using namespace std;

int main()
{
     int n;

     cin >> n;

     set<int> s;

     while(n--)
     {
        int y;

        cin >> y;

        s.insert(y);
     }

     cout << s.size();
     
}