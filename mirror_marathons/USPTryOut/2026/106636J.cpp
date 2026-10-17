/**
 * Problema: J. Can you even?
 * Contest:  Codeforces - 2026 USP Try-outs
 * Link:     https://codeforces.com/gym/106636/problem/J
 */

#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;
typedef priority_queue<int> pqi_max;
typedef priority_queue<int, vector<int>, greater<int>> pqi_min; 

#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define lb lower_bound
#define ub upper_bound

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve()
{
    int n;

    cin >> n;

    vi v(n);

    int npar = 0;
    int soma_atual = 0;
    int ganho_maximo = 0;

    for(int i = 0; i < n; i++)
    {
        int x;

        cin >> x;

        if(x%2 == 0)
        {
            v[i] = -1;
            npar++;
        }
            
        else
            v[i] = 1;

        soma_atual = max(v[i],soma_atual + v[i]);
        ganho_maximo = max(ganho_maximo,soma_atual);
    }

    cout << npar + ganho_maximo << "\n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}