/**
 * Problema: Counting Divisors
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1713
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

    int count = 0;

    for(int i = 1; i*i <= n;i++)
    {
        if(n%i == 0)
            count += i*i == n ? 1 : 2;
    }

    cout << count << "\n";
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