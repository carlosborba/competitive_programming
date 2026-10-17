/**
 * Problema: Static Range Sum Queries
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1646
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

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, q;
    cin >> n;
    cin >> q;

    vector<long long> prefix(n+1, 0);

    for(int i = 1; i <= n; i++) {
        long long x;
        cin >> x;
        prefix[i] = prefix[i-1] + x;
    }

    while(q--){
        int a, b;
        cin >> a >> b;

        cout << prefix[b] - prefix[a-1] << "\n";
    }
}