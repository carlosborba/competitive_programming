/**
 * Problema: B. Unlucky Ticket
 * Contest:  Codeforces - Codeforces Round 111 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/160/B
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

const int INF = 1e9;
const ll LINF = 1e18;
const double EPS = 1e-9;

void solve()
{
    int n,num;
    
    cin >> num;

    n = num*2;

    int x;

    cin >> x;

    vi p;
    vi s;

    int i = n-1;

    while(x%10 != 0)
    {
        int r = x%10;

        x /= 10;

        if(i >= num)
            s.pb(r);
        else
            p.pb(r);
        
        i--;
    }



    sort(all(p));
    sort(all(s));

    for(int i = 0; i < num; i++)
    {
        cout << "s: " << s[i] << " p: " << p[i] << "\n";
    }

    int maior = 0;
    int menor = 0;

    for(int i = 0; i < num; i++)
    {
        if(p[i] > s[i])
            maior++;
        else if(p[i] < s[i])
            menor++;
    }

    cout << menor << " " << maior << "\n";

    if(menor == num || maior == num)
        cout << "YES\n";
    else
        cout << "NO\n";
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();


    return 0;


}