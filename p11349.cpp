#include <iostream>
#include <vector>
#include <string>
#include <cstdio>
using namespace std;

int main() {
    int totalCases;
    cin >> totalCases;

    for (int caseNum = 1; caseNum <= totalCases; caseNum++) {
        string tmpStr;
        int matrixSize;
        cin >> tmpStr >> tmpStr >> matrixSize;

        vector<long long> matVals(matrixSize * matrixSize);
        bool isSym = true;

        for (int i = 0; i < matrixSize * matrixSize; i++) {
            cin >> matVals[i];
            if (matVals[i] < 0) isSym = false;
        }

        if (!isSym) goto PRINT_ANS;

        for (int r = 0; r < matrixSize; r++) {
            for (int c = 0; c < matrixSize; c++) {
                int idxA = r * matrixSize + c;
                int idxB = (matrixSize - 1 - r) * matrixSize + (matrixSize - 1 - c);
                if (matVals[idxA] != matVals[idxB]) {
                    isSym = false;
                    goto PRINT_ANS;
                }
            }
        }

    PRINT_ANS:
        if (isSym) {
            printf("Test #%d: Symmetric.\n", caseNum);
        } else {
            printf("Test #%d: Non-symmetric.\n", caseNum);
        }
    }

    return 0;
}