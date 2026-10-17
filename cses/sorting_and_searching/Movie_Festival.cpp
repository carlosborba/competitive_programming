/**
 * Problema: Movie Festival
 * Contest:  CSES - CSES Problem Set
 * Rating:   
 * Link:     https://cses.fi/problemset/task/1629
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

struct Movies
{
    int inicio;
    int fim;
};

void solve()
{
    int n;

    cin >> n;

    vector<Movies> v;

    for(int i = 0; i < n; i++)
    {
        int ini, fim;

        cin >> ini >> fim;

        v.pb({ini,fim});
    }

    sort(v.begin(), v.end(), [](const Movies& a, const Movies& b) {
        if (a.fim != b.fim) {
            return a.fim < b.fim;
        }
    
        return a.fim < b.fim; 
    });

    int count = 1;
    int fim_anterior = v[0].fim;

    for(int i = 1; i < n; i++)
    {
        if(v[i].inicio >= fim_anterior)
        {
            count++;
            fim_anterior = v[i].fim;
        }
    }

    cout << count << "\n";
    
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