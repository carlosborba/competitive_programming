#include <bits/stdtr1c++.h>
#include <vector>
using namespace std;

int main()
{
    int t, n;

    cin >> t;

    while(t--)
    {
        cin >> n;

        vector<int> a(3*n);

        for(int i = 1; i <= a.size(); i++)
        {
            a[i-1] = i;
        }
    }
}