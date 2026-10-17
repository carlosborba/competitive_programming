/**
 * Problema: A. DZY Loves Chessboard
 * Contest:  Codeforces - Codeforces Round 254 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/445/A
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
    int n,m;

    cin >> n >> m;

    for(int i = 0; i < n; i++)
    {
        string s;

        cin >> s;

        for(int j = 0; j < m; j++)
        {
            if(s[j] == '.')
            {
                if((i+j) & 1)
                    cout << 'W';
                else
                    cout << 'B';
            }
            else
                cout << s[j];
        }
        cout << "\n";
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;

} 