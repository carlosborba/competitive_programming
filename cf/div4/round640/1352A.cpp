/**
 * Problema: A. Sum of Round Numbers
 * Contest:  Codeforces - Codeforces Round 640 (Div. 4)
 * Rating:   
 * Link:     https://codeforces.com/contest/1352/problem/A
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

    vi v;

    int sum = 0;

    int mod = 10;
    int count = 0;

    while(sum != n)
    {
        if(n%mod != 0)
        {
            v.pb(n%mod);
            count++;
        }

        n -= n%mod;

        mod *= 10;
    }

    cout << count << "\n";

    for(int i = 0; i < sz(v); i++)
    {
        if(i != sz(v)-1)
            cout << v[i] << " ";
    }
    cout << v[sz(v)-1] << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;

    cin >> t;
    
    while (t--) {
        solve();
    }

    return 0;


}