#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;

    cin >> n >> m;

    int max_rodadas = -1;
    int ultima_crianca = -1;

    for(int i = 1; i <= n; i++)
    {
        int ai;

        cin >> ai;

        int rodadas = (ai + m -1)/m;

        if(rodadas >= max_rodadas)
        {
            max_rodadas = rodadas;
            ultima_crianca = i;
        }
    }

    cout << ultima_crianca << "\n";

}