#include <bits/stdc++.h>
using namespace std;

bool isLucky(int x) {
    if (x == 0) return false;

    while (x > 0) {
        int d = x % 10;
        if (d != 4 && d != 7) return false;
        x /= 10;
    }
    return true;
}

int main() {
    string c;
    cin >> c;

    int count = 0;

    for (char x : c) {
        if (x == '4' || x == '7') {
            count++;
        }
    }

    if (isLucky(count)) {
        cout << "YES";
    } else {
        cout << "NO";
    }
}