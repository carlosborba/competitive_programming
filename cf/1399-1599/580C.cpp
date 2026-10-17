/**
 * Problema: C. Kefa and Park
 * Contest:  Codeforces - Codeforces Round 321 (Div. 2)
 * Rating:   1500
 * Link:     https://codeforces.com/problemset/problem/580/C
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

vector<vi> adj;
vi gato;
int m;
int restaurantes;

void dfs(int u, int p,int consecutive_cat)
{
    bool folha = true;

    if(gato[u] == 1)
        consecutive_cat += 1;
    else
        consecutive_cat = 0;
    
    if(consecutive_cat > m)
        return;

    for(int v : adj[u])
    {
        if(v != p)
        {
            folha = false;

            dfs(v,u,consecutive_cat);
            
        }
    }

    if(folha)
    {
        restaurantes++;
    }
}

void solve()
{
    int n;

    cin >> n >> m;

    adj.resize(n + 1);
    gato.resize(n + 1);

    for(int i = 1; i <= n; i++)
    {
        int x;

        cin >> x;

        gato[i] = x;
    }

    restaurantes = 0;
    int gatos_consecutivos = 0;


    for(int i = 1; i < n; i++)
    {
        int u, v;

        cin >> u >> v;

        adj[u].pb(v);
        adj[v].pb(u);
    }

    dfs(1,0,gatos_consecutivos);

    cout << restaurantes << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    
    while (t--) {
        solve();
    }

    return 0;


}