#include <bits/stdc++.h>
using namespace std;

// Definição rápida para evitar digitar long long toda vez
using ll = long long;

void solve() {
    int n;
    if (!(cin >> n)) return;

    int total = n + 2;
    vector<ll> b(total);
    ll sum_B = 0;

    for (int i = 0; i < total; i++) {
        cin >> b[i];
        sum_B += b[i];
    }

    // Ordenar ajuda a isolar os candidatos a S (que estarão no final)
    sort(b.begin(), b.end());

    // Vamos testar os dois maiores elementos como candidatos a S
    for (int idx : {total - 1, total - 2}) {
        ll candidate_S = b[idx];

        // Usando a fórmula matemática: Soma(B) = N * S + M -> M = Soma(B) - N * S
        ll candidate_M = sum_B - (n * candidate_S);

        if (candidate_M < 0) continue; // M não pode ser negativo

        // Para validar se as mutações e o M estão corretos, usamos um vetor auxiliar de frequências.
        // Como ordenar o vetor B é rápido, podemos fazer uma busca binária ou usar um multiset temporário.
        // Para ficar limpo e rápido, usaremos um multiset apenas para a validação.
        multiset<ll> s(b.begin(), b.end());

        // Tenta remover o S
        s.erase(s.find(candidate_S));

        // Tenta remover o M
        auto it_M = s.find(candidate_M);
        if (it_M == s.end()) continue; // Se o M calculado não existe em B, candidato inválido
        s.erase(it_M);

        // Agora o que sobrou no multiset precisam ser as N mutações válidas
        vector<ll> candidate_A;
        bool valid = true;

        // Como o multiset está ordenado, se pegarmos do maior para o menor,
        // estamos pegando as maiores mutações, que correspondem aos menores A_i.
        while (!s.empty()) {
            ll mutation = *s.rbegin(); // maior mutação restante
            s.erase(prev(s.end()));

            ll orig_A = candidate_S - mutation;
            if (orig_A < 0) {
                valid = false;
                break;
            }
            candidate_A.push_back(orig_A);
        }

        // Validação final: o maior elemento de A precisa ser exatamente o M
        if (valid && !candidate_A.empty()) {
            ll max_in_A = *max_element(candidate_A.begin(), candidate_A.end());
            if (max_in_A == candidate_M) {
                // Como pegamos do maior B_i para o menor, A veio invertido. Vamos ordenar:
                sort(candidate_A.begin(), candidate_A.end());

                // Resposta encontrada!
                cout << candidate_S << " " << candidate_M << "\n";
                for (int i = 0; i < n; i++) {
                    cout << candidate_A[i] << (i == n - 1 ? "" : " ");
                }
                cout << "\n";
                return;
            }
        }
    }
}

int main() {
    // ESSENCIAL para passar em limites de tempo de 0.25s
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();
    return 0;
}