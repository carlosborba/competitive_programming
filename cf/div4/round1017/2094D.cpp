/**
 * Problema: D. Tung Tung Sahur
 * Contest:  Codeforces - Codeforces Round 1017 (Div. 4)
 * Rating:   
 * Link:     https://codeforces.com/contest/2094/problem/D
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
    string recorded, sounded;

    cin >> recorded >> sounded;

    for(int i = 1; i < sz(recorded); i++)
    {
        int j = i;
        int current = 1;

        char current_char = recorded[i-1];

        while(recorded[j] == current_char)
        {
            current++;
            j++;
        }

        while(sounded[])
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;

    cin >> t;
    
    while (t--) {
        solve();
    }

    return 0;


}