#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int bottleCount;
    while (cin >> bottleCount) {
        int totalDrank = bottleCount;
        int emptyCount = bottleCount;

        while (emptyCount >= 3) {
            int exchanged = emptyCount / 3;
            totalDrank += exchanged;
            emptyCount = exchanged + (emptyCount % 3);
        }

        if (emptyCount == 2) {
            totalDrank++;
            goto PRINT_ANS;
        }

    PRINT_ANS:
        printf("%d\n", totalDrank);
    }

    return 0;
}