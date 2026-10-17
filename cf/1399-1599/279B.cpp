/**
 * Problema: B. Books
 * Contest:  Codeforces - Codeforces Round 171 (Div. 2)
 * Rating:   
 * Link:     https://codeforces.com/contest/279/problem/B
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
    int n, t;

    cin >> n >> t;

    vi v(n);

    for(int i = 0; i < n; i++)
        cin >> v[i];

    int l = 0;
    int max_livros = 0;
    int count = 0;
    int sum = 0;

    for(int r = 0; r < n; r++)
    {
        sum += v[r];

        if(sum <= t)
        {
            count++;
        }
        else
        {
            sum -= v[l];
            l++;

        }
        max_livros = max(count, max_livros);
    }

    cout << max_livros << "\n";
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