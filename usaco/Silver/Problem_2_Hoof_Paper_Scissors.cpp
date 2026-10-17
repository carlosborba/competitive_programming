/**
 * Problema: Problem 2. Hoof, Paper, Scissors
 * Contest:  USACO - USACO 2017 January Contest, Silver
 * Rating:   
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=691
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

    vi prefH(n+1,0);
    vi prefP(n+1,0);
    vi prefS(n+1,0);

    for(int i = 1; i <= n; i++)
    {
        prefH[i] = prefH[i - 1];
        prefP[i] = prefP[i - 1];
        prefS[i] = prefS[i - 1];

        char c;

        cin >> c;

        if(c == 'H')
            prefH[i]++;
        else if(c == 'P')
            prefP[i]++;
        else
            prefS[i]++;
    }

    int ans = 0;

    for(int x = 0; x <= n; x++)
    {
        int parte_1 = max({prefS[x],prefH[x],prefP[x]});

        int sufixH = prefH[n] - prefH[x];
        int sufixP = prefP[n] - prefP[x];
        int sufixS = prefS[n] - prefS[x];

        int parte_2 = max({sufixS,sufixH,sufixP});

        int total = parte_1+parte_2;

        ans = max(ans,total);

    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    freopen("hps.in", "r", stdin);
    freopen("hps.out", "w", stdout);

    solve();

    return 0;

}