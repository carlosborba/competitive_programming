/**
 * Problema: Counting Rooms
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1192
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

int n, m;
vector<string> grid;
vector<vector<bool>> visited;

void dfs(int r, int c) {

    if (r < 0 || r >= n || c < 0 || c >= m) return;
    if (grid[r][c] == '#' || visited[r][c]) return;

    visited[r][c] = true;

    dfs(r - 1, c);
    dfs(r + 1, c);
    dfs(r, c - 1);
    dfs(r, c + 1);
}

void solve()
{
    cin >> n >> m;

    grid.resize(n);

    visited.assign(n,vector<bool>(m,false));

    for(int i = 0; i < n; i++) cin >> grid[i];

    int componentes = 0;

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            if(grid[i][j] == '.' && !visited[i][j])
            {
                componentes++;
                dfs(i,j);
            }
        }
    }

    cout << componentes << "\n";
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