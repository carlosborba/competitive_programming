/**
 * Problema: A. Xenia and Divisors
 * Contest:  Codeforces - Codeforces Round 199 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/342/A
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
    int n;

    cin >> n;

    vi v(8,0);

    for(int i = 0; i < n; i++)
    {
        int x;

        cin >> x;

        v[x]++;
    }

    if(v[5] > 0 || v[7] > 0)
    {
        cout << -1 << "\n";
        return;
    }

    int count124 = v[4];
    int count126 = v[2] - count124;
    int count136 = v[3];

    if(count126 < 0 || v[1] != (count124 + count126 + count136) || v[6] != (count126 + count136))
    {
        cout << -1 << "\n";
        return;
    }

    for(int i = 0; i < count124;i++)
        cout << "1 2 4 \n";
    
    for(int i = 0; i < count126;i++)
        cout << "1 2 6 \n";

    for(int i = 0; i < count136;i++)
        cout << "1 3 6 \n";

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}