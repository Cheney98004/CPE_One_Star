#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int maxNum;
    while (cin >> maxNum && maxNum != 0) {
        long long gcdSum = 0;

        for (int i = 1; i < maxNum; i++) {
            for (int j = i + 1; j <= maxNum; j++) {
                int a = i;
                int b = j;
                while (b != 0) {
                    int remVal = a % b;
                    a = b;
                    b = remVal;
                }
                gcdSum += a;
            }
        }

        printf("%lld\n", gcdSum);
    }

    return 0;
}