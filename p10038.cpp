#include <iostream>
#include <vector>
#include <set>
using namespace std;

#define until(x) while(!(x))
#define unless(x) if(!(x))

int main() {
    int n;
    while (cin >> n) {
        vector<int> arr(n);
        set<int> seen;
        for (int& ai : arr) cin >> ai;

        for (int i = 0; i < n - 1; i++) {
            int x = abs(arr[i] - arr[i+1]);
            if (x >= 1 && x <= n - 1) {
                seen.insert(x);
            } else {
                goto NOT_JOLLY;
            }
        }

        if (seen.size() != n - 1) goto NOT_JOLLY;
        cout << "Jolly\n";
        goto END;
    NOT_JOLLY:
        cout << "Not jolly\n";
    END:;
    }
}