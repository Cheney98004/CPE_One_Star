#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    int a, b;
    for (int i = 1; i <= t; i++) {
        cin >> a >> b;
        int sum = 0;
        for (int j = a; j <= b; j++) {
            if (j & 1) sum += j;
        }
        printf("Case %d: %d\n", i, sum);
    }

    return 0;
}