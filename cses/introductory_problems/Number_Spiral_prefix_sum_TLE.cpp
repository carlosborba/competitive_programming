/**
 * Problema: Number Spiral
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1071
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
    ll row, col;

    cin >> row >> col;

    ll layer = max(row,col);

    vll a(layer);

    for(int i = 0; i < layer; i++)
    {
        if(i == 0)
            a[i] = 1;
        else
        {
            a[i] = i*2;
        }

        // cout << "a[" << i << "]\n";
    }

    vll prefix(layer+1);

    prefix[0] = 0;

    for(int i = 1; i < sz(prefix); i++)
    {
        prefix[i] = prefix[i-1] + a[i-1];

        // cout << "prefix[" << i << "]" << " = " << prefix[i] << "\n";
    }

    if(row == col)
        cout << prefix[layer] << "\n";

    else if(layer % 2 == 0)
        if(row < col)
            cout << prefix[layer] - abs(row-col) << "\n";
        else
            cout << prefix[layer] + abs(row-col) << "\n";
    else
        if(row < col)
            cout << prefix[layer] + abs(row-col) << "\n";
        else
            cout << prefix[layer] - abs(row-col) << "\n";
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