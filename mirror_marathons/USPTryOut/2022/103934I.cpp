// /**
//  * Problema: I. Offering to god Ra
//  * Contest:  Codeforces - 2022 USP Try-outs
//  * Link:     https://codeforces.com/gym/103934/problem/I
//  */

// #include <bits/stdc++.h>

// using namespace std;

// typedef long long ll;
// typedef pair<int, int> pii;
// typedef vector<int> vi;
// typedef vector<ll> vll;
// typedef priority_queue<int> pqi_max;
// typedef priority_queue<int, vector<int>, greater<int>> pqi_min; 

// #define pb push_back
// #define mp make_pair
// #define fi first
// #define se second
// #define all(x) (x).begin(), (x).end()
// #define sz(x) (int)(x).size()
// #define lb lower_bound
// #define ub upper_bound

// const int INF = 1e9;
// const ll LINF = 1e18;
// const double EPS = 1e-9;

// bool isValid(const vi& A, const vi& B)
// {
//     bool valid = true;

//     for(int i = sz(B)-1; i >= 0;i--)
//     {
//         if(B[i] != A[i])
//         {
//             valid = false;
//             break;
//         }
//     }

//     return valid;
// }

// void solve()
// {
//     int a_t,b_t;

//     vi digits_A;
//     vi digits_B;

//     cin >> a_t >> b_t;

//     int a,b;

//     a = a_t;
//     b = b_t;

//     while(a/10 != 0)
//     {
//         int digito = a%10;
//         digits_A.pb(digito);
//         a/=10;
//     }
    
//     digits_A.pb(a);
    
//     while(b/10 != 0)
//     {
//         int digito = b%10;
//         digits_B.pb(digito);
//         b/=10;
//     }

//     digits_B.pb(b);

//     // for(int i = sz(digits_A)-1; i >= 0;i--)
//     // {
//     //     cout << digits_A[i] << " ";
//     // }

//     // for(int i = sz(digits_B)-1; i >= 0;i--)
//     // {
//     //     cout << digits_B[i] << " ";
//     // }

//     if(isValid(digits_A,digits_B))
//         cout << a_t << "\n";
//     else
//     {
//         int count = 1;

//         int sum = 0;

//         while(count != 0)
//         {
//             sum+=a_t;

//             vi digits_Sum;

//             while(sum/10 != 0)
//             {
//                 int digito = sum%10;
//                 digits_Sum.pb(digito);
//                 sum/=10;
//             }

//             digits_Sum.pb(sum);

//             if(isValid(digits_Sum,digits_B))
//                 count = 0;
//         }

//         cout << sum << "\n";
//     }
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;

//     cin >> t;
    
//     while (t--) {
//         solve();
//     }

//     return 0;
// }