/**
 * Problema: Problem 1. Milk Pails
 * Contest:  USACO - USACO 2016 February Contest, Bronze
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=615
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

void solve() {
    int x, y, m;
    cin >> x >> y >> m;

    int max_sum = 0;

    for (int i = 0; i * x <= m; i++)
    {
        for (int j = 0; j * y <= m; j++)
        {    
            int current_sum = i * x + j * y;

            if (current_sum <= m)
            {
                max_sum = max(max_sum, current_sum);
            }
        }
    }

    cout << max_sum << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("pails.in", "r", stdin);
    freopen("pails.out", "w", stdout);
 
    solve();

    return 0;
}