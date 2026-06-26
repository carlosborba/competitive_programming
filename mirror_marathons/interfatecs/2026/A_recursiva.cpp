#include <bits/stdc++.h>
using namespace std;

int BOUNCE_LIMIT;
double FRAC;

double calculaH(double h, double hTotal, int numBounces) {
    if(numBounces == BOUNCE_LIMIT)
        return hTotal;

    hTotal += numBounces == 0 ? h : 2*h;
    h*=FRAC;
    numBounces++;
    
    return calculaH(h, hTotal, numBounces);
}

int main() {
    double h;
    int n;
    cin >> h >> FRAC >> BOUNCE_LIMIT;
    cout << fixed << setprecision(2) << "Total distance: " << calculaH(h, 0, 0) << endl;
}