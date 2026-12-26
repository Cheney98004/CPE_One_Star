#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

int main() {
    string numStr;
    while (cin >> numStr) {
        int digitSum = 0;
        int maxDigit = 1;

        for (unsigned char ch : numStr) {
            int val = -1;
            if (ch >= '0' && ch <= '9') val = ch - '0';
            else if (ch >= 'A' && ch <= 'Z') val = ch - 'A' + 10;
            else if (ch >= 'a' && ch <= 'z') val = ch - 'a' + 36;
            else continue;

            digitSum += val;
            if (val > maxDigit) maxDigit = val;
        }

        for (int baseVal = maxDigit + 1; baseVal <= 62; baseVal++) {
            if (digitSum % (baseVal - 1) == 0) {
                printf("%d\n", baseVal);
                goto NEXT_CASE;
            }
        }

        printf("such number is impossible!\n");

    NEXT_CASE:
        ;
    }

    return 0;
}