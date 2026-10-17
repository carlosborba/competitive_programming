/**
 * Problema: Message Route
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1667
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

    cin >> n >> m;

    vector<vi> adj(n+1);
    vector<bool> visited(n+1, false);

    int s = 1;
    vi d(n+1),p(n+1);

    p[s] = -1;

    visited[s] = true;

    queue<int> q;

    q.push(s);

    for(int i = 1; i <= m; i++)
    {
        int a,b;

        cin >> a >> b;

        adj[a].pb(b);
        adj[b].pb(a);
    }

    while(!q.empty())
    {
        int v = q.front();
        q.pop();

        for(int u : adj[v])
        {
            if(!visited[u])
            {
                visited[u] = true;
                q.push(u);
                d[u] = d[v] + 1;
                p[u] = v;
            }   
        }
    }

    if(!visited[n])
    {
        cout << "IMPOSSIBLE\n";

        return;
    }
    else
    {
        vi path;

        for(int v = n; v != -1; v = p[v])
            path.pb(v);
        
        reverse(all(path));

        cout << d[n] + 1 << "\n";

        for(int i = 0; i < sz(path); i++)
        {
            if(i != sz(path)-1)
                cout << path[i] << " ";
        }
        cout << path[sz(path)-1] << "\n";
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