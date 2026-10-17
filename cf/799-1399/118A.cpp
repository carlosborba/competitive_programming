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
    string s;

    vector<char> vowels = {'a','e','i','o','u','y','A','E','I','O','U','Y'};

    cin >> s;

    for(int i = 0; i < sz(s);i++)
    {
        if(find(all(vowels),s[i]) != vowels.end())
            continue;
        else
            cout << '.' << (char)tolower(s[i]);
    }

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();


    return 0;
}