/**
 * Problema: B. Letter
 * Contest:  Codeforces - Codeforces Beta Round 42 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/43/B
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
    string s1, s2;

    if(!getline(cin,s1)) return;
    if(!getline(cin,s2)) return;

    vector<int> char_count(256,0);

    for(char c : s1)
    {
        char_count[static_cast<unsigned char>(c)]++;
    }

    for(char c : s2)
    {
        if(c == ' ')
            continue;

        if(char_count[static_cast<unsigned char>(c)] <= 0)
        {
            cout << "NO\n";
            return;
        }

        char_count[static_cast<unsigned char>(c)]--;
    }

    cout << "YES\n";
    return;

}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;

}