/**
 * Problema: Apartments
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1084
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
    ll n, m, k;

    cin >> n >> m >> k;

    vll applicants(n);
    vll apartments(m);

    for(int i = 0; i < n; i++) cin >> applicants[i];
    for(int i = 0; i < m; i++) cin >> apartments[i];

    sort(all(applicants));
    sort(all(apartments));

    ll i = 0;
    ll j = 0;
    ll count = 0;

    while(i < n && j < m)
    {
        if(apartments[j] < applicants[i] - k)
        {
            j++;
        }
        else if(apartments[j] > applicants[i] + k)
        {
            i++;
        }
        else
        {
            count++;
            i++;
            j++;
        }
    }

    cout << count << "\n";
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