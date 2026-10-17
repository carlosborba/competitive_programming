/**
 * Problema: A. Pythagorean Theorem II
 * Contest:  Codeforces - Codeforces Round 183 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/304/A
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

    int count = 0;

    //Complexity -> O(n2)

    for(int a = 1; a <= n; a++)
    {
        for(int b = a+1; b <= n; b++)
        {
            int sum = a*a + b*b;
            int c = sqrt(sum);

            if(c <= n && c*c == sum)
            {
                count++;
            }
        }
    }

    cout << count << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;


}