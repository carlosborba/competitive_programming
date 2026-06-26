#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;

    cin >> t;

    while(t--)
    {
        unsigned int n;
        unsigned int a = 0;
        unsigned int b = 0;

        cin >> n;

        int contador = 1;

        for(int i = 0; i < 32; i++)
        {
            if((n & (1 << i)) != 0)
            {
                if(contador % 2 != 0)
                    a |= (1 << i);
                else
                    b |= (1 << i);
                
                contador++;
            }
        }

        cout << a << " " << b << "\n";
    }
}