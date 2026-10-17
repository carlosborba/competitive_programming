/**
 * Problema: Subarray Sums I
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1660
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
    ll n,x;

    cin >> n >> x;

    vll v(n);

    for(ll i = 0; i < n; i++)
        cin >> v[i];

    ll l = 0;

    ll count = 0;
    ll sum = 0;

    for(ll r = 0; r < n; r++)
    {
        sum += v[r];

        while(sum > x && l <= r)
        {
            sum -= v[l];
            l++;
        }

        if(sum == x)
        {
            count++;
        }
    }

    cout << count << "\n";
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