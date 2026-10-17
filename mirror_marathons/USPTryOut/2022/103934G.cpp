/**
 * Problema: G. Mmoohhaammeedd
 * Contest:  Codeforces - 2022 USP Try-outs
 * Link:     https://codeforces.com/gym/103934/problem/G
 */

#include <bits/stdc++.h>

using namespace std;

void solve() {
    string s;
    if (!(cin >> s)) return;

    string s2 = "";
    int n = s.size();
    int i = 0;

    while (i < n) {
        char alvo = s[i];
        int count = 0;
        while (i < n && s[i] == alvo) {
            count++;
            i++;
        }
        if (count == 1) {
            s2 += alvo;
            s2 += alvo;
        } else {
            s2.append(count, alvo);
        }
    }

    cout << s2 << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }

    return 0;
}