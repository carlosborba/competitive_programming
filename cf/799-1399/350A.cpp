/**
 * Problema: A. TL
 * Contest:  Codeforces - Codeforces Round 203 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/350/A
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
    int n, m;

    int maior_n = -1;
    int menor_n = INF;
    int menor_m = INF;

    cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        int x;

        cin >> x;

        maior_n = max(maior_n,x);
        menor_n = min(menor_n,x);
    }

    for(int i = 0; i < m; i++)
    {
        int x;

        cin >> x;

        menor_m = min(menor_m,x);
    }

    int res = max(maior_n,2*menor_n);

    if(res >= menor_m)
        cout << -1 << "\n";
    else
        cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}