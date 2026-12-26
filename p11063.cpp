#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n;
    int T = 1;
    while (cin >> n) {
        vector<int> arr(n);
        for (int& ai : arr) cin >> ai;
        set<int> seen;

        for (int i = 0; i < n - 1; i++) {
            if (arr[i] >= arr[i + 1]) goto NOTB2;
        }

        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {
                if (seen.count(arr[i] + arr[j])) goto NOTB2;
                else seen.insert(arr[i] + arr[j]);
            }
        }

        printf("Case #%d: It is a B2-Sequence.\n", T);
        goto END; 
    NOTB2:
        printf("Case #%d: It is not a B2-Sequence.\n", T); 
    END:
        T++;
    }

    return 0;
}