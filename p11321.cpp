#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdio>
using namespace std;

int main() {
    int numCount;
    int modVal;
    while (cin >> numCount >> modVal) {
        printf("%d %d\n", numCount, modVal);
        if (numCount == 0 && modVal == 0) break;

        vector<int> nums(numCount);
        for (int i = 0; i < numCount; i++) cin >> nums[i];

        sort(nums.begin(), nums.end(), [modVal](int a, int b) {
            int modA = a % modVal;
            int modB = b % modVal;
            if (modA != modB) return modA < modB;

            bool oddA = (a % 2 != 0);
            bool oddB = (b % 2 != 0);
            if (oddA != oddB) return oddA;
            if (oddA) return a > b;
            return a < b;
        });

        for (int i = 0; i < numCount; i++) {
            printf("%d\n", nums[i]);
        }
    }

    return 0;
}