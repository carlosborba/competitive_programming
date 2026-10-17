#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t, n, contador, s, soma;

    cin >> t;

    for(int i = 0; i < t; i++)
    {
        cin >> n;

        contador = 0;

        soma = 0;

        int h[100];

        for(int j = 0; j < n; j++)
        {

            cin >> s;
            h[j] = s;

            soma += h[j];

            if(j==n-1)
            {
                for(int c = 0; c < soma; c++)
                {
                    if(j == n || h[c]>h[c+1])
                    {
                        h[c] = max(0, h[c]-1);
                        contador++;
                    }
                }

                cout << contador;
            }
        }
    }

    return 0;
}