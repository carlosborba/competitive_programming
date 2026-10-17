#include <bits/stdc++.h>
using namespace std;

bool isGood(int n);

int main()
{
    int t;

    cin >> t;

    while(t--)
    {
        int x,y;

        y = 2;

        cin >> x;

        bool teste = true;

        while(teste)
        {
            int mul = x*y;

            if(isGood(mul) && isGood(y))
            {
                cout << y << "\n";
                teste = false;
            }
            else
            {
                y++;
            }
        }
    }
}

bool isGood(int n)
{
    set<int> s;

    while(n > 0)
    {
        int digit = n % 10;
        s.insert(digit);
        n /= 10;
    }

    if(s.size() <= 2)
        return true;
    else
        return false;
}
