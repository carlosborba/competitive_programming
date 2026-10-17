/**
 * Problema: G. The Four Fours
 * Contest:  Codeforces - 2026 USP Try-outs
 * Link:     https://codeforces.com/gym/106636/problem/G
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
    vector<string> v(70);

    v = {
    "44-44", //0
    "44/44", //1
    "(4/4)+(4/4)" //2
    "(4+4+4)/4", //3
    "sqrt(4)+sqrt(4)-sqrt(4)+sqrt(4)", //4
    "((44 - 4!) / 4)", //5
    "(4+4+4)/sqrt(4)", //6
    "4 + 4 - 4/4", //7
    "4 + 4 + 4 - 4", //8
    "4 + 4 + 4/4", //9
    "4 + 4 + 4 - sqrt(4)", //10
    "sqrt(4)*(4+4-sqrt(4))", //12
    "", //
    "", //
    };

    int x;

    cin >> x;

    cout << v[x];
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;


}