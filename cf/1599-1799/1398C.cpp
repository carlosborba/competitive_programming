/**
 * Problema: C. Good Subarrays
 * Contest:  Codeforces - Educational Codeforces Round 93 (Rated for Div. 2)
 * Rating:   
 * Link:     https://codeforces.com/contest/1398/problem/C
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

    string s;

    cin >> s;

    map<ll, ll> freq;

    vll prefix(n+1,0);

    freq[0] = 1;

    ll sum = 0;

    ll good_sum = 0;

    for(int k = 1; k <= n; k++)
    {
        ll d = s[k-1] - '0';

        sum += d;

        ll prefix = sum;

        ll etiqueta = prefix - k;

        good_sum += freq[etiqueta];

        freq[etiqueta]++;
    }

    cout << good_sum << "\n";

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;

    cin >> t;
    
    while (t--) {
        solve();
    }

    return 0;


}