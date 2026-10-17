#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;

    cin >> s;

    int count_lower = 0;
    int count_upper = 0;

    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] <= 90)
        {
            count_upper++;
        }
        else if(s[i] > 90)
        {
            count_lower++;
        }
    }

    if(count_lower >= count_upper)
    {
        transform(s.begin(), s.end(), s.begin(), ::tolower);
        cout << s;
    }
    else
    {
        transform(s.begin(), s.end(), s.begin(), ::toupper);
        cout << s;
    }
    
}