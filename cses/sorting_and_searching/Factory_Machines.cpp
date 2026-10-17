/**
 * Problema: Factory Machines
 * Contest:  CSES - CSES Problem Set
 * Link:     https://cses.fi/problemset/task/1620/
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

bool check(ll X, ll T, const vi& v)
{
    ll sum = 0;

    for(int i = 0; i < sz(v); i++) {
        sum += X / v[i];
        
        if(sum >= T) return true;
    }
    
    return sum >= T;
}

ll search(ll T, int N, int menor, const vi& v)
{
    ll low = 1;
    ll high = (ll)menor * T;

    ll ans = high;

    while(low <= high)
    {
        ll mid = low + (high - low) / 2;

        if(check(mid, T, v))
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return ans;
}

void solve()
{
    int n;
    ll t;

    cin >> n >> t;

    vi v(n);

    int menor = INF;

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];
        menor = min(menor, v[i]);
    }

    ll ans = search(t, n, menor, v);

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}