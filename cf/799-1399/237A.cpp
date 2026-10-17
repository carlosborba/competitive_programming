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

    int atual = 0;
    int max_caixas = 0;

    int h_anterior = -1;
    int m_anterior = -1;

    for(int i = 1; i <= n; i++)
    {
        int m, h;

        cin >> h >> m;

        if(h == h_anterior && m == m_anterior)
        {
            atual++;
        }
        else
        {
            atual = 1;
            h_anterior = h;
            m_anterior = m;
        }

        max_caixas = max(max_caixas, atual);
    }

    cout << max_caixas << "\n";
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
} 