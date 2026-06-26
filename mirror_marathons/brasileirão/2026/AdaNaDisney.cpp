#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, k;
    long long t;

    cin >> n >> t >> k;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    sort(v.begin(), v.end());

    int count = 0;

    k = min(k, n);

    for (int i = 0; i < k; i++)
        count++;

    long long sum = 0;

    for (int i = 0; i < n - k; i++) {
        if (sum + v[i] <= t) {
            sum += v[i];
            count++;
        } else {
            break;
        }
    }

    cout << count << '\n';
}