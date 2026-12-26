#include <iostream>
#include <vector>
#include <string>
#include <cstdio>
using namespace std;

int main() {
    vector<long long> fibNums;
    fibNums.push_back(1);
    fibNums.push_back(2);
    while (fibNums.back() <= 100000000LL) {
        int sz = (int)fibNums.size();
        fibNums.push_back(fibNums[sz - 1] + fibNums[sz - 2]);
    }

    int totalCases;
    cin >> totalCases;

    while (totalCases--) {
        long long numVal;
        cin >> numVal;

        long long remVal = numVal;
        string baseStr;
        bool started = false;

        for (int i = (int)fibNums.size() - 1; i >= 0; i--) {
            if (remVal >= fibNums[i]) {
                remVal -= fibNums[i];
                baseStr.push_back('1');
                started = true;
                if (i > 0) {
                    baseStr.push_back('0');
                    i--;
                }
            } else if (started) {
                baseStr.push_back('0');
            }
        }

        if (baseStr.empty()) baseStr = "0";
        printf("%lld = %s (fib)\n", numVal, baseStr.c_str());
    }

    return 0;
}