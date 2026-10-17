/**
 * Problema: Problem 3. Breed Counting
 * Contest:  USACO - USACO 2015 December Contest, Silver
 * Rating:   
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=572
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
    int n,q;

    cin >> n >> q;

    vll prefix1(n+1,0);
    vll prefix2(n+1,0);
    vll prefix3(n+1,0);

    for(int i = 1; i <= n; i++)
    {
        prefix1[i] = prefix1[i-1];
        prefix2[i] = prefix2[i-1];
        prefix3[i] = prefix3[i-1];

        int x;

        cin >> x;

        if(x == 1)
            prefix1[i]++;
        else if(x == 2)
            prefix2[i]++;
        else
            prefix3[i]++;
    }

    for(int i = 1; i <= q; i++)
    {
        int a,b;

        cin >> a >> b;

        cout << prefix1[b] - prefix1[a-1] << " " << prefix2[b] - prefix2[a-1] << " " << prefix3[b] - prefix3[a-1] << "\n";
    }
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