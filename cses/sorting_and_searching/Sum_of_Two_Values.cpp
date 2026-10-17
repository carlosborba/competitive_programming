/**
 * Problema: Sum of Two Values
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1640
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
    ll n,s;

    cin >> n >> s;

    vector<pair<ll,ll>> v(n);

    for(int i = 0; i < n; i++)
    {
        cin >> v[i].fi;
        v[i].se = i;
    }

    sort(all(v));

    ll i = 0;
    ll j = n-1;

    while(i < j)
    {
        ll sum = v[i].fi + v[j].fi;

        if(sum == s)
        {
            cout << v[i].se + 1 << " " << v[j].se + 1 << "\n";
            return;
        }
        else if(sum < s)
            i++;
        else
            j--;
    }

    cout << "IMPOSSIBLE\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}