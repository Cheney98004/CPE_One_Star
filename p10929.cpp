#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

int main() {
    string numStr;
    while (cin >> numStr && numStr != "0") {
        int oddSum = 0;
        int evenSum = 0;

        for (int i = 0; i < (int)numStr.size(); i++) {
            int digit = numStr[i] - '0';
            if (i % 2 == 0) evenSum += digit;
            else oddSum += digit;
        }

        int diff = evenSum - oddSum;
        if (diff % 11 != 0) goto NOT_MUL;

        printf("%s is a multiple of 11.\n", numStr.c_str());
        goto END_CASE;

    NOT_MUL:
        printf("%s is not a multiple of 11.\n", numStr.c_str());

    END_CASE:
        ;
    }

    return 0;
}