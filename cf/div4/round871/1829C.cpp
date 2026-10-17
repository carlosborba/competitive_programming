/**
 * Problema: C. Mr. Perfectly Fine
 * Contest:  Codeforces - Codeforces Round 871 (Div. 4)
 * Rating:   800
 * Link:     https://codeforces.com/contest/1829/problem/C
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
    int n;

    cin >> n;

    vector<pair<int,string>> v(n);

    for(int i = 0; i < n; i++) cin >> v[i].fi >> v[i].se;

    int sum_one = 0;
    int sum_two = 0;
    int sum_both = 0;

    sort(all(v));

    int minimo = INF;
    bool skill_one = false;
    bool skill_two = false;
    bool skill_both = false;

    for(int i = 0; i < n; i++)
    {
        string skill = v[i].se;

        if(skill[0] == '0' && skill[1] == '0')
            continue;

        else if(skill[0] == '1' && skill[1] == '0')
        {
            if(!skill_one)
            {
                sum_one += v[i].fi;
                skill_one = true;
            }
        }
        else if(skill[0] == '0' && skill[1] == '1')
        {
            if(!skill_two)
            {
                sum_two += v[i].fi;
                skill_two = true;
            }
        }
        else if(skill[0] == '1' && skill[1] == '1')
        {
            if(!skill_both)
            {
                sum_both += v[i].fi;
                skill_both = true;
            }
        }
        else continue;
    }

    int sum_2 = sum_one + sum_two;

    if(sum_one == 0 || sum_two == 0)
    {
        minimo = sum_both;
    }
    else if(sum_both == 0)
    {
        minimo = sum_2;
    }
    else minimo = min(sum_2,sum_both);

    if((skill_one && skill_two) || skill_both)
    {
        cout << minimo << "\n";
    }
    else cout << -1 << "\n";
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