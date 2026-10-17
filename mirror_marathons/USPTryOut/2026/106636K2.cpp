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

bool digitos_distintos(ll n)
{
    if(n == 0) return true;

    vi freq(10,0);

    while(n > 0)
    {
        int x = n%10;

        freq[x]++;

        if(freq[x] > 1)
            return false;
        
        n/= 10;
    }

    return true;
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

    while(!digitos_distintos(C))
    {
        C++;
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