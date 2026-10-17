/**
 * Problema: A. Kitahara Haruki's Gift
 * Contest:  Codeforces - Codeforces Round 248 (Div. 2)
 * Link:     https://codeforces.com/problemset/problem/433/A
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
    int n;

    cin >> n;

    int a = 0;
    int b = 0;

    pqi_max pq;

    while(n--)
    {
        int x;

        cin >> x;

        pq.push(x);

    }

    while(!pq.empty())
    {
        if(a <= b)
        {
            a+=pq.top();
            pq.pop();
        }
        else
        {
            b+=pq.top();
            pq.pop();
        }
    }

    if(a == b)
    {
        cout << "YES\n";
    }
    else
        cout << "NO\n";

    //if(y % 2 == 0) YES else if(y%2 != 0 && x != 1 && x%2==0) YES

    /*
    a -> numero de 100
    b -> numero de 200

    a -> nao sofrera ajuste com base no valor de a

    b -> sofrera ajuste caso for impar

    se b for par NAO HÁ AJUSTE
    se b for impar HÁ AJUSTE

    AJUSTE:
    -> calcular módulo de b por 2 e multiplicar por 2 e adicionar ao a
    -> subtrair o módulo de b por 2 de b, fazendo com que ele seja múltiplo de 2 e par
    
    se a OU b for impar -> NO
    se a E b for par -> YES

    b -> 1, pq vai passar por um processo
    b -> b % 2 -> 1 -> 1*2 -> 2 -> a + 2
    b -> b - (b%2) = 1 - 1 = 0
    0 -> par
    b tornou-se par
    */

    // if(a == 0 && b%2 != 0) {
    //     cout << "NO\n";
    //     return;
    // }

    // if(b % 2 != 0) {
    //     a+=(b%2)*2;
    //     b/=2;
    // }

    // if(a % 2 != 0 |&& b%2 != 0)
    //     cout << "NO\n";
    // else
    //     cout << "YES\n";

        
    // int sum = a*100 + b*200;

    // if(sum % 200 != 0 || (b%2 != 0 && a == 0))
    // {
    //     cout << "NO\n";
    // }
    // else
    //     cout << "YES\n";

    
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}