/**
 * Problema: A. Binary Search
 * Contest:  Codeforces - ITMO Academy: pilot course - Binary Search - Step 1
 * Link:     https://codeforces.com/edu/course/2/lesson/6/1/practice/contest/283911/problem/A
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

void binary_search(int x, const vector<int>& v, int n)
{
    int l = 0;
    int r = n-1;

    while(l <= r)
    {
        int mid = (l+r)/2;

        if(v[mid] == x)
        {
            cout << "YES\n";

            return;
        }
        else if(v[mid] < x)
            l = mid + 1;
        else
            r = mid - 1;
    }
    
    cout << "NO\n";
}

void solve()
{
    int n, k;

    cin >> n >> k;

    vi a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    int x;

    for(int i = 0; i < k; i++)
    {
        cin >> x;

        binary_search(x,a,n);
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();


    return 0;


}