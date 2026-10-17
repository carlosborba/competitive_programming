/**
 * Problema: A. A healthy menu
 * Contest:  Codeforces - The 2025 ICPC South America - Brazil First Phase
 * Rating:   
 * Link:     https://codeforces.com/gym/106073/problem/A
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
    int n, m;

    cin >> n >> m;

    vi v(n*m);

    for(int i = 0; i < n*m; i ++)
    {
        cin >> v[i];
    }

    int sum = 0;

    for(int i = 0; i < m; i++)
    {
        int j = i;
        int maior = 0;

        while(j < n*m)
        {
            maior = max(maior, v[j]);
            j += m;
        }

        sum += maior;
    }

    cout << sum << "\n";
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