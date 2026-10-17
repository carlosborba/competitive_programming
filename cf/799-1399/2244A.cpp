/**
 * Problema: A. Iskander and Drawings
 * Contest:  Codeforces - Codeforces Round 1109 (Div. 3)
 * Rating:   
 * Link:     https://codeforces.com/contest/2244/problem/A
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

    int max_linha = -1;

    for(int i = 1; i <= n; i++)
    {
        char c;

        cin >> c;

        if(c == '#')
        {
            count++;

            max_linha = max(max_linha, count);
        }
        else
        {
            count = 0;
        }
    }

    cout << (max_linha+1)/2 << "\n";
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