/**
 * Problema: B. Sail
 * Contest:  Codeforces - Codeforces Round 180 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/298/B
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

void solve() {
    int t;
    ll sx, sy, ex, ey;

    cin >> t >> sx >> sy >> ex >> ey;

    string s;
    cin >> s;

    for (int i = 0; i < t; i++) {
        if (s[i] == 'E' && sx < ex) sx++;
        if (s[i] == 'W' && sx > ex) sx--;
        if (s[i] == 'N' && sy < ey) sy++;
        if (s[i] == 'S' && sy > ey) sy--;

        if (sx == ex && sy == ey) {
            cout << i + 1 << '\n';
            return;
        }
    }

    cout << -1 << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}
