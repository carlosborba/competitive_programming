/**
 * Problema: B. Big Segment
 * Contest:  Codeforces - Codeforces Round 149 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/242/B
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

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve() 
{
    int n;

    cin >> n;

    vector<pair<int,int>> v;

    int l_min,r_max;

    l_min = INF;
    r_max = 0;

    for(int i = 0; i < n; i++)
    {
        pair<int,int> p;

        cin >> p.fi >> p.se;

        if(p.fi <= l_min)
            l_min = p.fi;
        if(p.se >= r_max)
            r_max = p.se;

        v.pb(p);
    }

    for(int i = 0; i < n; i++)
    {
        if(v[i].fi == l_min && v[i].se == r_max)
        {
            cout << i+1 << "\n";
            return;
        }
    }

    cout << -1 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;

}