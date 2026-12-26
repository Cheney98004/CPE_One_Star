#include <iostream>
#include <vector>
#include <cstdio>
using namespace std;

int main() {
    int totalCases;
    cin >> totalCases;

    for (int caseNum = 1; caseNum <= totalCases; caseNum++) {
        vector<int> inkCost(36);
        for (int i = 0; i < 36; i++) cin >> inkCost[i];

        int queryCount;
        cin >> queryCount;

        if (caseNum > 1) printf("\n");
        printf("Case %d:\n", caseNum);

        while (queryCount--) {
            long long numVal;
            cin >> numVal;

            vector<int> baseCost(37, 0);
            int minCost = 2147483647;

            for (int base = 2; base <= 36; base++) {
                long long tmpVal = numVal;
                int costSum = 0;
                if (tmpVal == 0) {
                    costSum = inkCost[0];
                } else {
                    while (tmpVal > 0) {
                        costSum += inkCost[tmpVal % base];
                        tmpVal /= base;
                    }
                }
                baseCost[base] = costSum;
                if (costSum < minCost) minCost = costSum;
            }

            printf("Cheapest base(s) for number %lld:", numVal);
            for (int base = 2; base <= 36; base++) {
                if (baseCost[base] == minCost) printf(" %d", base);
            }
            printf("\n");
        }
    }

    return 0;
}