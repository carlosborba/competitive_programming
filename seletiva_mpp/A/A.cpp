#include <bits/stdc++.h>
#include <vector>
using namespace std;

int main()
{
   int a[100], b[100], c[100];

   int n, sum_c, sum_b;

   sum_b = 0;
   sum_c = 0;

   cin >> n;

   for(int i = 0; i < n; i++)
   {
        int j;

        cin >> j;

        a[i] = j;
   }

   for(int i = 0; i < n; i++)
   {
    if(a[i] < 0)
    {
        sum_c += a[i];
    }
    else
    {
        sum_b += a[i];
    }
   }

   int max_b = sum_b - sum_c;

   cout << max_b;

}