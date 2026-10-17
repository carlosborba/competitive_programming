/**
 * Problema: C. Brr Brrr Patapim
 * Contest:  Codeforces - Codeforces Round 1017 (Div. 4)
 * Rating:   
 * Link:     https://codeforces.com/contest/2094/problem/C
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

    vector<vector<int>> v(n, vector<int>(n,0));

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
            cin >> v[i][j];
    }

    vi p(2*n + 1,0);

    for(int j = 0; j < n; j++)
    {
        p[1 + (j+1)] = v[0][j];
    }

    for(int i = 1; i < n; i++)
    {
        p[1 + (i + n)] = v[i][n-1];
    }

    int total_sum = 2*(n*n) + n;
    int current_sum = 0;

    for(int i = 2; i <= 2*n; i++)
        current_sum += p[i];
    
    p[1] = total_sum - current_sum;

    for(int i = 1; i <= 2*n; i++)
    {
        if(i != 2*n)
            cout << p[i] << " ";
        else
            cout << p[i] << "\n";
    }


}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;

    cin >> t;
    
    while (t--) 
    {
        solve();
    }

    return 0;


}