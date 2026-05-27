#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, k;

    cin >> n >> k;

    int sum = 0;

    while(n--)
    {
        int c, m;

        cin >> c >> m;

        sum+= (c*k)+m;
    }

    cout << "Relatorio MCE: " << sum << " minutos de esforco total" << endl;
}