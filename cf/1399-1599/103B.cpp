/**
 * Problema: B. Cthulhu
 * Contest:  Codeforces - Codeforces Beta Round 80 (Div. 1 Only)
 * Rating:   
 * Link:     https://codeforces.com/problemset/problem/103/B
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
vector<bool> visited;
int visitados = 0;

void dfs(int u)
{
    visited[u] = true;
    visitados++;

    for(int v : adj[u])
    {
        if(!visited[v])
        {
            dfs(v);
        }
    }
}

void solve()
{
    int n, m;

    cin >> n >> m;

    adj.resize(n+1);
    visited.assign(n+1,false);

    for(int i = 1; i <= m; i++)
    {
        int u,v;

        cin >> u >> v;

        adj[u].pb(v);
        adj[v].pb(u);
    }

    if(n != m)
    {
        cout << "NO\n";
        return;
    }

    dfs(1);
    
    if(visitados == n)
    {
        cout << "FHTAGN!\n";
    }
    else
        cout << "NO\n";

    return;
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