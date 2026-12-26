#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    long long numVal;
    while (cin >> numVal && numVal != 0) {
        long long digitalRoot = (numVal - 1) % 9 + 1;
        printf("%lld\n", digitalRoot);
    }

    return 0;
}