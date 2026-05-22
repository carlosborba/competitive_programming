#include <iostream>
#include <string>

using namespace std;

int main() {
    string s;
    cin >> s;

    string result = "";
    int n = s.length();

    for (int i = 0; i < n; ++i) {
        if (s[i] == '.') {

            result += '0';
        } else if (s[i] == '-') {

            if (s[i + 1] == '.') {
                result += '1';
            } else {
                result += '2';
            }

            i++;
        }
    }

    cout << result << endl;

    return 0;
}