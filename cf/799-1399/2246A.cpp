/**
 * Problema: A. farmpiggie and Subset Sum
 * Contest:  Codeforces - Codeforces Round 1108 (Div. 2)
 * Link:     https://codeforces.com/contest/2246/problem/A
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

    for(int i = n; i >= 1; i--)
    {
        if(i != 1)
        {
            cout << i << " ";
        }
        else
            cout << 1 << "\n";
    }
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