#include <bits/stdc++.h>
using namespace std;

int main()
{
    // Otimização de input/output para o LeetCode
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    stack<char> pilha;
    string s;

    if (!(cin >> s)) return 0;

    for(int i = 0; i < s.size(); i++)
    {
        // Se for abertura, apenas empilha
        if(s[i] == '(' || s[i] == '[' || s[i] == '{')
        {
            pilha.push(s[i]);
        }
        // Se for fechamento
        else if(s[i] == ')' || s[i] == ']' || s[i] == '}')
        {
            // CORREÇÃO 1: Se a pilha estiver vazia, não há abertura correspondente
            if(pilha.empty()) 
            {
                cout << "false\n";
                return 0; // CORREÇÃO 2: Encerra o programa direto
            }

            // Verifica se o topo combina com o fechamento atual
            if(s[i] == ')' && pilha.top() == '(') {
                pilha.pop();
            }
            else if(s[i] == ']' && pilha.top() == '[') {
                pilha.pop();
            }
            else if(s[i] == '}' && pilha.top() == '{') {
                pilha.pop();
            }
            else {
                // Se não combinar (ex: ']' com topo '('), é inválido
                cout << "false\n";
                return 0; 
            }
        }
    }

    // No final, se a pilha estiver vazia, tudo foi fechado corretamente
    if(pilha.empty())
    {
        cout << "true\n";
    }
    else
    {
        // Caso restem elementos na pilha (ex: s = "(((")
        cout << "false\n";
    }

    return 0;
}