#include <bits/stdc++.h>
using namespace std;

int main()
{
    double h, f;

    int n;

    cin >> h >> f >> n;

    double distance = h;
    double distance_count = h;

    for(int i = 1; i < n; i++)
    {
        distance *= f;
        distance_count  += 2.0 * distance;
    }

    cout << fixed << setprecision(2);
    cout << "Total distance: " << distance_count;

}