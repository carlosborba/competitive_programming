/**
 * Problema: A. Two Bags of Potatoes
 * Contest:  Codeforces - Codeforces Round 148 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/239/A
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
    int y,k,n;

    cin >> y >> k >> n;

    int ans = -1;

    for(int i = 1; i <= n/k; i++)
    {
        ans = (i*k)-y;
 
        if(ans > 0)
        {
            if(i != n/k)
                cout << ans << " ";
            else
                cout << ans << "\n";
        }
    }
 
    if(ans <= 0)
        cout << -1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}