#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;

    cin >> n;

    vector<int> v(n);

    for(int i = 0; i < n; i++)
        cin >> v[i];
    
    cin >> m;

    vector<int> v1(m);

    for(int i = 0; i < m; i++)
        cin >> v1[i];

    int max_value = 0;
    int count = 0;

    for(int i = 0; i < n;i++)
    {

        for(int j = 0; j < m; j++)
        {

            if(v[i] == 0)
                continue;

            if(v1[j]%v[i] == 0)
            {
                int div = v1[j]/v[i];
                if(div > max_value)
                {
                    max_value = div;
                    count = 1;
                }
                else if(div == max_value)
                {
                    count++;
                }
            }
        }
    }

    cout << count << "\n";

    return 0;
}