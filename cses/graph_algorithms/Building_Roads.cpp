/**
 * Problema: Building Roads
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1666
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

vector<vector<int>> adj;
vector<bool> visited;

void dfs(int u)
{
    visited[u] = true;

    for(int v : adj[u])
    {
        if(!visited[v])
            dfs(v);
    }

}

void solve()
{
    int n, m;

    cin >> n >> m;

    adj.resize(n+1);
    visited.assign(n+1,false);

    for(int i = 0; i < m; i++)
    {
        int u, v;

        cin >> u >> v;

        adj[u].pb(v);
        adj[v].pb(u);
    }

    vector<int> representantes;

    for(int i = 1; i <= n;i++)
    {
        if(!visited[i])
        {
            representantes.pb(i);
            dfs(i);
        }
    }

    int k = sz(representantes) - 1;

    cout << k << "\n";

    for(int i = 0; i < k; i++)
    {
        cout << representantes[i] << " " << representantes[i+1] << "\n";
    }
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