/**
 * Problema: A. Cinema Line
 * Contest:  Codeforces - Codeforces Round 202 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/349/A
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
    int n;

    cin >> n;

    bool no_change = false;

    int vinte_cinco = 0;
    int cinquenta = 0;

    for(int i = 0; i < n; i++)
    {
        int x;

        cin >> x;

        if(no_change)
            continue;

        if(x == 25)
        {
            vinte_cinco++;
        }
        else if(x == 50)
        {
            if(vinte_cinco > 0)
            {
                vinte_cinco--;
                cinquenta++;
            }
            else
                no_change = true;
        }
        else
        {
            if(cinquenta != 0 && vinte_cinco != 0)
            {
                cinquenta--;
                vinte_cinco--;
            }
            else if(cinquenta == 0 && vinte_cinco >= 3)
                vinte_cinco -= 3;
            else
            {
                no_change = true;
            }
        }
    }

    if(no_change)
        cout << "NO\n";
    else
        cout << "YES\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;

}