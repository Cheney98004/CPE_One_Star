#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

int main() {
    long long numVal;
    while (cin >> numVal && numVal != 0) {
        string binStr;
        int parityCount = 0;

        long long tmpVal = numVal;
        while (tmpVal > 0) {
            int bitVal = tmpVal % 2;
            binStr.push_back(char('0' + bitVal));
            parityCount += bitVal;
            tmpVal /= 2;
        }

        for (int i = 0, j = (int)binStr.size() - 1; i < j; i++, j--) {
            char tmpCh = binStr[i];
            binStr[i] = binStr[j];
            binStr[j] = tmpCh;
        }

        printf("The parity of %s is %d (mod 2).\n", binStr.c_str(), parityCount);
    }

    return 0;
}