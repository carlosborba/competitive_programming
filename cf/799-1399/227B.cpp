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

void solve() 
{
    int n,vasya,petya;
    
    vasya = 0;
    petya = 0;

    cin >> n;

    vi pos(n);

    for(int i = 0; i < n; i++)
        cin >> pos[i];

    int m;

    cin >> m;

    cout << vasya << " " << petya << "\n";
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;

}