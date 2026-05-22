#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
    int v;

    cin >> v;

    int sum_x, sum_y, sum_z;

    sum_x = 0;
    sum_y = 0;
    sum_z = 0;

    while(v--)
    {
        vector<int> c(3);

        for(int i = 1; i <= 3; i++)
        {
            cin >> c[i];

            if(i == 1)
            {
                sum_x += c[i];
            }

            else if(i == 2)
            {
                sum_y += c[i];
            }

            else if(i == 3)
            {
                sum_z += c[i];
            }
        }
    }

    if(sum_x == 0 && sum_y == 0 && sum_z == 0)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}