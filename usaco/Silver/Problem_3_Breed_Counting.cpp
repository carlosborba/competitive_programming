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

vll psum(const vll& prefix)
{
    vll psums(sz(prefix)+1);

    for(int i = 0; i < sz(prefix);i++)
        psums[i+1] = psums[i] + prefix[i];

    return psums;
}

void solve()
{
    ll n, q;

    cin >> n >> q;

    vll hol(n);
    vll guer(n);
    vll jer(n);

    for(int i = 0; i < n; i++)
    {
        ll x;

        cin >> x;

        if(x == 1)
            hol[i]++;
        else if(x == 2)
            guer[i]++;
        else
            jer[i]++;
    }

    vll phol = psum(hol);
    vll pguer = psum(guer);
    vll pjer = psum(jer);
    
    for(int i = 1; i <= q; i++)
    {
        int l,r;

        cin >> l >> r;

        cout << phol[r]-phol[l-1] << " " << pguer[r]-pguer[l-1] << " " << pjer[r]-pjer[l-1] << "\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);

    solve();

    return 0;

}