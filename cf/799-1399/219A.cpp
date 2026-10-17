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
    int k;

    cin >> k;

    string s;

    cin >> s;

    map<char,int> freq;

    for(char c : s)
        freq[c]++;

    string b = "";

    for(auto const& par : freq)
    {
        char caractere = par.first;
        int quantidade = par.second;

        if(quantidade % k != 0)
        {
            cout << "-1\n";
            return;
        }

        int quantas_vezes = quantidade / k;

        b.append(quantas_vezes, caractere);
    }

    for(int i = 0; i < k; i++)
        cout << b;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();

    return 0;
}