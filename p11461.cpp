#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;

int main() {
    long long startVal;
    long long endVal;
    while (cin >> startVal >> endVal) {
        if (startVal == 0 && endVal == 0) goto END_PROG;

        long long lowRoot = (long long)ceil(sqrt((double)startVal));
        long long highRoot = (long long)floor(sqrt((double)endVal));
        long long squareCount = highRoot - lowRoot + 1;
        if (squareCount < 0) squareCount = 0;

        printf("%lld\n", squareCount);
    }

END_PROG:
    return 0;
}