/**
 * Problema: B. Fence
 * Contest:  Codeforces - Codeforces Round 211 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/363/B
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

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve()
{
    int n,k;

    cin >> n >> k;

    vi arr(n);

    vi prefix(n);

    for(int i = 0; i < n; i++)
        cin >> arr[i];

    for(int i = 0; i < n; i++)
    {
        if(i == 0)
        {
            prefix[i] = arr[i];
        }
        else
        {
            prefix[i] = prefix[i-1] + arr[i];
        }
    }

    int min_sum = INF;
    int best_index = -1;

    for(int i = 0; i <= n-k; i++)
    {
        int sum = 0;
        int j = i + k - 1;

        if(i == 0)
            sum = prefix[j];

        else
            sum = prefix[j] - prefix[i-1];

        if(sum <= min_sum)
        {
            min_sum = sum;
            best_index = i + 1;
        }
    }

    cout << best_index << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;

}