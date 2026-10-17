/**
 * Problema: Problem 1. Cow Dance Show
 * Contest:  USACO - USACO 2017 January Contest, Silver
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=690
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

bool check(int N, int K, int T_max, const vi& d)
{
    pqi_min pq;

    for(int i = 0; i < K; i++)
        pq.push(d[i]);
    
    for(int i = K; i < N; i++)
    {
        int tempo_livre = pq.top();
        pq.pop();
        pq.push(tempo_livre + d[i]);
    }

    int tempo_total = 0;

    while(!pq.empty())
    {
        tempo_total = pq.top();
        pq.pop();
    }

    return tempo_total <= T_max;
}

int binary_search(int N, int T, const vi& d)
{
    int l = 1; 
    int r = N;
    int ans = N;

    while(l <= r)
    {
        int mid = l + (r-l)/2;

        if(check(N,mid,T,d))
        {
            ans = mid;
            r = mid - 1;
        }
        else
            l = mid + 1;
    }

    return ans;

}


void solve()
{
    int n, t;

    cin >> n >> t;

    vi d(n);

    for(int i = 0; i < n; i++)
        cin >> d[i];

    cout << binary_search(n,t,d);
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}