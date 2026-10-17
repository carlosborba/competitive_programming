/**
 * Problema: Problem 2. Daisy Chains
 * Contest:  USACO - USACO 2020 December Contest, Bronze
 * Link:     https://usaco.org/index.php?page=viewproblem2&cpid=1060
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

    vi v(n);

    for(int i = 0; i < n; i++)
        cin >> v[i];

    int count = 0;

    for(int i = 0; i < n; i++)
    {
        int flores = 1;
        int sum = 0;

        for(int j = i; j < n; j++)
        {
            sum += v[j];

            if(sum%flores == 0)
            {
                int media = sum/flores;

                for(int w = i; w <= j; w++)
                {
                    if(v[w] == media)
                    {
                        count++;
                        break;
                    }
                }
            }
            
            flores++;
        }
    }

    cout << count << "\n";
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // freopen("chains.in", "r", stdin);
    // freopen("chains.out", "w", stdout);
    
    solve();

    return 0;
}