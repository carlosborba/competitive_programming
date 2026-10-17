#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<int, int> pii;
typedef vector<int> vi;
typedef vector<ll> vll;

#define pb push_back
#define mp make_pair
#define fi first
#define se second
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve() {

    int n,m;

    cin >> n >> m;

    int casa_atual = 1;
    ll trocas = 0;

    vi v(m);

    for(int i = 0; i < m; i++)
        cin >> v[i];

    for(int i = 0; i < m; i++)
    {
        if(i == 0)
        {
            trocas += v[i]-1;
            casa_atual = v[i];
        }
        else if(v[i] < casa_atual)
        {
            trocas+=(n-casa_atual)+v[i];
            casa_atual = v[i];
        }
        else if(v[i] > casa_atual)
        {
            trocas += v[i]-casa_atual;
            casa_atual = v[i];
        }
    }

    cout << trocas << "\n";


}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}