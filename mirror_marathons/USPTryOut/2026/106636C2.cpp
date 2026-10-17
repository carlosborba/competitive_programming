/**
 * Problema: C. Saving Space
 * Contest:  Codeforces - 2026 USP Try-outs
 * Link:     https://codeforces.com/gym/106636/problem/C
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
    string s;

    cin >> s;

    int i = 0;

    while(i < sz(s))
    {
        int count = 0;
    
        int j = i;

        while(s[i] == s[j])
        {
            count++;
            j++;
        }

        if(count != 1)
            cout << s[i] << count;
        else
            cout << s[i];

        i = j;
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;


}