/**
 * Problema: Two Sets
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1092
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
    ll n;

    cin >> n;

    vll a, b;

    ll sum = (n*(n+1))/2;

    if(sum % 2 != 0)
    {
        cout << "NO" << "\n";
        return;
    }

    ll sum_a = 0;
    ll sum_b = 0;

    for(ll i = n; i > 0; i--)
    {
        if(sum_a <= sum_b)
        {
            a.pb(i);
            sum_a += i;
        }
        else
        {
            b.pb(i);
            sum_b += i;
        }
    }

    cout << "YES\n";

    cout << sz(a) << "\n";
    for (int x : a) cout << x << " ";
    cout << "\n";

    cout << sz(b) << "\n";
    for (int x : b) cout << x << " ";
    cout << "\n";   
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