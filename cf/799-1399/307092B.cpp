/**
 * Problema: A. Merging Arrays
 * Contest:  Codeforces - ITMO Academy: pilot course - Two Pointers Method - Step 1
 * Link:     https://codeforces.com/edu/course/2/lesson/9/1/practice/contest/307092/problem/A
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
    int n, m;

    cin >> n >> m;

    vi a(n);
    vi b(m);
    vi ans(m);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    for(int i = 0; i < m; i++)
        cin >> b[i];
    
    int i = 0;
    int j = 0;

    while(j < m)
    {
        if(i < n && a[i] < b[j])
            i++;
        else
        {
            ans[j] = i;
            j++;
        }
    }

    for(int w = 0; w < b.size();w++)
    {
        if(w == ans.size()-1)
            cout << ans[w] << "\n";
        else
             cout << ans[w] << " ";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}