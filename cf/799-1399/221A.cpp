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
    int n;

    cin >> n;

    vi v(n);

    for(int i = 0; i < n; i++)
        v[i] = i+1;
    
    for(int i = n-1; i > 0; i--)
    {
        swap(v[i-1],v[i]);
    }

    for(int i = 0; i < n; i++)
    {
        i != n-1 ? cout << v[i] << " " : cout << v[i] << "\n";
    }
    
    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();


    return 0;
}