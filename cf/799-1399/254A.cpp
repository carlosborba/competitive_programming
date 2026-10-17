/**
 * Problema: A. Cards with Numbers
 * Contest:  Codeforces - Codeforces Round 155 (Div. 2)
 * Rating:   1200
 * Link:     https://codeforces.com/problemset/problem/254/A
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

vi v[5001];

void solve()
{
    int n;

    cin >> n;

    int total_valores = 2*n;

    for(int i = 1; i <= total_valores; i++)
    {
        int x;

        cin >> x;

        v[x].pb(i);
    }

    for(int i = 1; i <= 5000; i++)
    {
        if(v[i].size() % 2 != 0)
        {
            cout << -1 << "\n";
            return;
        }
    }

    for(int i = 1; i <= 5000; i++)
    {
        for(int j = 0; j < sz(v[i]); j += 2)
            cout << v[i][j] << " " << v[i][j+1] << "\n";
    }

    return;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);

    solve();

    return 0;


}