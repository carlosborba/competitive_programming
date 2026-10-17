/**
 * Problema: Labyrinth
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1193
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

    vector<string> grid(n);
    vector<vector<bool>> visited(n, vector<bool>(m, false));
    queue<pair<int,int>> q;
    vector<pair<int,int>> p,d;

    for(int i = 1; i <= n; i++) cin >> grid[i];
    
    for(int i = 1; i <= n; i++)
    {
        for(int j = 1; j <= m; j++)
        {
            if(grid[i][j] == 'A')
            {

            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    
    while (t--)
    {
        solve();
    }

    return 0;


}