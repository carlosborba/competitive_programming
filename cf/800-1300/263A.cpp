#include <bits/stdc++.h>
using namespace std;

int main()
{

    int contador = 0;
    int indice = 0;
    int linha;

    for(int i = 0; i < 5; i++)
    {
        vector<int> v(5);

        for(int i = 0; i < 5; i++)
        {
            cin >> v[i];
        }

        contador++;

        for(int j = 0; j < v.size(); j++)
        {
            if(v[j] == 1)
            {
                indice = j;
                linha = contador;
            }
        }
    }

    int faltam = 3 - linha;

    if(faltam < 0)
    {
        faltam*= -1;
    }

    int qtdd = 0;

    while(indice != 2)
    {
        if(indice > 2)
        {
            indice--;
        }
        else if(indice < 2)
        {
            indice++;
        }
        qtdd++;
    }

    cout << faltam+qtdd;
    
}