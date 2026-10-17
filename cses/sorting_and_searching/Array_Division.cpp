/**
 * Problema: Array Division
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1085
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

bool check(ll mid, ll k, const vll& v, ll n)
{
    ll array_count = 1;
    ll sum = 0;
    ll i = 0;
    ll j = n-1;

    while(i <= j)
    {
        if(sum + v[i] <= mid)
        {
            sum += v[i];
            i++;
        }
        else
        {
            sum = 0;
            sum += v[i];
            array_count++;
            i++;
        }

        if(array_count > k) return false;
    }

    return true;

}

ll binary_search(ll low, ll high, ll k, const vll& v, ll n)
{
    ll resposta = high;

    while(low <= high)
    {
        ll mid = low + (high-low)/2;

        if(check(mid, k,v,n))
        {
            resposta = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return resposta;
}

void solve()
{
    ll n, k;

    cin >> n >> k;

    vll v(n), v2(n);

    ll low = 0;
    ll high = 0;

    for(int i = 0; i < n; i++)
    {
        cin >> v[i];

        high += v[i];

        low = max(low, v[i]);
    }
    
    ll resposta = binary_search(low,high, k, v, n);

    cout << resposta << "\n";

    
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