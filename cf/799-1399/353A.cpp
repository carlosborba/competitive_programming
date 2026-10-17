/**
 * Problema: A. Domino
 * Contest:  Codeforces - Codeforces Round 205 (Div. 2)
 * Rating:   1200
 * Link:     https://codeforces.com/problemset/problem/353/A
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

    vector<pii> v(n);

    int top_impares = 0;
    int down_impares = 0;

    for(int i = 0; i < n; i++)
    {
        int x, y;

        cin >> x >> y;

        pii p;

        if(x % 2 != 0)
        {
            p.fi = 1;
            top_impares++;
        }
        else
            p.fi = 0;
            
        if(y % 2 != 0)
        {
            p.se = 1;
            down_impares++;
        }
        else
            p.se = 0;

        v[i] = p;
    }

    // cout << top_impares << "\n";
    // cout << down_impares << "\n";

    if(top_impares % 2 == 0 && down_impares % 2 == 0)
        cout << 0 << "\n";
    
    else if((top_impares % 2 != 0 && down_impares % 2 == 0) || (down_impares % 2 != 0 && top_impares % 2 == 0) || ((down_impares % 2 != 0 || top_impares % 2 != 0) && v.size() == 1))
        cout << -1 << "\n";

    else
    {
        for(int i = 0; i < v.size();i++)
        {
            if(v[i].fi != v[i].se)
            {
                int x = v[i].fi;

                v[i].fi = v[i].se;
                v[i].se = x;

                if(v[i].fi == 1)
                {
                    top_impares++;
                    down_impares--;
                }
                else
                {
                    top_impares--;
                    down_impares++;
                }
                    

                if(top_impares % 2 == 0 && down_impares % 2 == 0)
                {
                    cout << 1 << "\n";
                    return;
                }
            }
        }
        cout << -1 << "\n";
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}