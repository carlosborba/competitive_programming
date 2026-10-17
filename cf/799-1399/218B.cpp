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

int max_pq(int n, int m, const vi &v)
{
    pqi_max pq;

    for(int i = 0; i < m; i++)
        pq.push(v[i]);

    int sum_max = 0;
    int max_var;
    
    while(n--)
    {
        if(!pq.empty())
        {
            sum_max += pq.top();
            max_var = pq.top()-1;
            pq.pop();
            if(max_var > 0)
                pq.push(max_var);
        }
    }

    return sum_max;
}

int min_pq(int n, int m, const vi &v)
{
    pqi_min pq;

    for(int i = 0; i < m; i++)
        pq.push(v[i]);

    int sum_min = 0;
    int min_var;
    
    while(n--)
    {
        if(!pq.empty())
        {
            sum_min += pq.top();
            min_var = pq.top()-1;
            pq.pop();

            if(min_var > 0)
                pq.push(min_var);
        }
    }

    return sum_min;
}

void solve()
{
    int n,m;

    cin >> n >> m;

    vi v(m);

    for(int i = 0; i < m; i++)
        cin >> v[i];

    cout << max_pq(n,m,v) << " " << min_pq(n,m,v);
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}