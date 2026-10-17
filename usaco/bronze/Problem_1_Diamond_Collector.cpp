/**
 * Problema: Problem 1. Diamond Collector
 * Contest:  USACO - USACO 2016 US Open Contest, Bronze
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=639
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
    int n, k;

    cin >> n >> k;

    vi v(n);

    int limite = -1;

    for(int i = 0; i < n; i++)
        cin >> v[i];

    sort(all(v));

    int maximo = -1;

    for(int i = 0; i < n; i++)
    {
        limite = v[i]+k;
        int count = 0;

        for(int j = i; j < n; j++)
        {
            if(v[j] <= limite)
                count++;
        }

        maximo = max(maximo, count);
    }

    cout << maximo << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("diamond.in", "r", stdin);
    freopen("diamond.out", "w", stdout);

    solve();

    return 0;

}