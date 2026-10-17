/**
 * Problema: Restaurant Customers
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1619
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

struct Event
{
    int time;
    int type;
};

void solve()
{
    int n;

    cin >> n;

    vector<Event> v;

    for(int i = 0; i < n; i++)
    {
        int chegada, saida;

        cin >> chegada >> saida;

        v.push_back({chegada,1});
        v.push_back({saida,-1});
    }

    sort(v.begin(), v.end(), [](const Event& a, const Event& b) {
        return a.time < b.time;
    });

    int sum = 0;
    int maximo = 0;

    for(int i = 0; i < 2*n; i++)
    {
        sum += v[i].type;

        maximo = max(maximo, sum);
    }

    cout << maximo << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    
    while (t--) {
        solve();
    }

    return 0;


}