/**
 * Problema: A. Comparing Strings
 * Contest:  Codeforces - Codeforces Round 118 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/186/A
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
    string s1, s2;

    cin >> s1 >> s2;

    vi indices;

    if(s1.size() != s2.size())
    {
        cout << "NO\n";
        return;
    }

    for(int i = 0; i < sz(s1);i++)
    {
        if(s1[i] != s2[i])
        {
            indices.pb(i);
        }
    }

    if(indices.size() == 2)
    {
        int i = indices[0];
        int j = indices[1];

        if(s1[i] == s2[j] && s1[j] == s2[i])
        {
            cout << "YES\n";
            return;
        }
    }
    
    cout << "NO\n";


}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;

}