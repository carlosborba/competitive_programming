#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, count;

    count = 0;

    cin >> n;

    string s;

    cin >> s;

    for(int i = 0; i < n; i++)
    {
        if(s[i] == 'a')
        {
            if(s[i+1] == 'a')
            {
                count+=2;
                i++;
            }
            else if(s[i-1] == 'a')
                count++;
        }
    }

    cout << count << endl;
}