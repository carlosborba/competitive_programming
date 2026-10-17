#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;

    cin >> n;

    int menor_tempo = 2e9;
    int indice_menor = -1;
    bool repetido = false;

    for(int i = 0; i < n; i++)
    {
        int tempo_atual;

        cin >> tempo_atual;   

        if(tempo_atual < menor_tempo)
        {
            menor_tempo = tempo_atual;
            indice_menor = i+1;
            repetido = false;
        }
        else if(tempo_atual == menor_tempo)
        {
            repetido = true;
        }
    }

    if(repetido == false)
    {
        cout << indice_menor << "\n";
    }
    else
        cout << "Still Rozdil\n";
    
}