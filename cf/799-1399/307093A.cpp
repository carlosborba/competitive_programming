/**
 * Problema: A. Merging Arrays
 * Contest:  Codeforces - ITMO Academy: pilot course - Two Pointers Method - Step 1
 * Link:     https://codeforces.com/edu/course/2/lesson/9/1/practice/contest/307092/problem/A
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

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve()
{
    ll n, s;

    cin >> n >> s;

    vll a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];
    
    ll l = 0;
    ll x = 0;

    ll res = 0;

    for(ll r = 0; r < n; r++)
    {
        x += a[r];
    
        while(x > s)
        {
            x -= a[l];
            l++;
        }

        res = max(res, r-l+1);
    }

    cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}