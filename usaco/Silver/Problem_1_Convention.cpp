/**
 * Problema: Problem 1. Convention
 * Contest:  USACO - USACO 2018 December Contest, Silver
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=858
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

bool possible(int N, int X, int M, int C, const vi& v)
{
    int t_primeira = 0;
    int n_vacas = 0;
    int bus = 1;

    for(int i = 0; i < N; i++)
    {
        if(v[i]-v[t_primeira] > X || n_vacas == C)
        {
            bus++;
            t_primeira = i;
            n_vacas = 1;
        }
        else
            n_vacas++;
    }


    return bus <= M;
}

int binary_search(int N, int M, int C, const vi& v)
{
    int low = 0;
    int high = v[N-1]-v[0];
    int ans = high;

    while(low <= high)
    {
        int mid = low + (high-low)/2;

        if(possible(N,mid,M,C,v))
        {
            ans = mid;
            high = mid-1;
        }
        else
            low = mid+1;
    }

    return ans;
}

void solve()
{
    int n, m, c;

    cin >> n >> m >> c;

    vi v(n);

    for(int i = 0; i < n; i++)
        cin >> v[i];

    sort(all(v));

    int ans = binary_search(n,m,c,v);

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}