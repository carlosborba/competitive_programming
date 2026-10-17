/**
 * Problema: GCD on Blackboard
 * Contest:  AtCoder - AtCoder Beginner Contest 125
 * Rating:   
 * Link:     https://atcoder.jp/contests/abc125/tasks/abc125_c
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

    vi v(n+1,0);
    vi prefix(n+2,0);
    vi sufix(n+2,0);

    for(int i = 1; i <= n; i++)
        cin >> v[i];

    for(int i = 1; i <= n; i++)
    {
        prefix[i] = __gcd(prefix[i-1],v[i]);
    }

    for(int i = n; i >= 1; i--)
    {
        sufix[i] = __gcd(sufix[i+1],v[i]);
    }

    int ans = 0;

    for(int i = 1; i <= n; i++)
    {
        int mdc = __gcd(prefix[i-1],sufix[i+1]);

        ans = max(ans,mdc);
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}