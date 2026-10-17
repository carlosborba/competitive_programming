/**
 * Problema: K. Turnstile
 * Contest:  Codeforces - 2026 USP Try-outs
 * Link:     https://codeforces.com/gym/106636/problem/K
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

const ll MAXIMO = 9876543210LL;

ll obter_salto(ll n)
{
    string s = to_string(n);

    vector<bool> visto(10,false);

    for(int i = 0; i < sz(s);i++)
    {
        int d = s[i] - '0';

        if(visto[d])
        {
            ll salto = 1;

            for(int j = i+1; j < sz(s);j++)
                salto *= 10;

            return salto;
        }

        visto[d] = true;
    }
    return 0;
}

void solve()
{
    ll C;

    cin >> C;

    if(C > MAXIMO)
    {
        cout << -1 << "\n";
        return;
    }

    ll original = C;

    while(true)
    {
        ll salto = obter_salto(C);

        if(salto == 0)
        {
            break;
        }

        C = (C/salto + 1)*salto;
    }

    cout << C - original << "\n";
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;

    cin >> t;

    while(t--)
    {
        solve();
    }

    return 0;
}