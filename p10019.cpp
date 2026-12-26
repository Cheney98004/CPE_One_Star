#include <iostream>
using namespace std;

int countOnes(int x) {
    int cnt = 0;
    while (x > 0) {
        cnt += x & 1;
        x >>= 1;
    }
    return cnt;
}

int hexDigitsOnes(int x) {
    int cnt = 0;
    while (x > 0) {
        cnt += countOnes(x % 10);
        x /= 10;
    }
    return cnt;
}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    while (n--) {
        int m;
        cin >> m;
        int b1 = countOnes(m);
        int b2 = hexDigitsOnes(m);
        cout << b1 << ' ' << b2 << '\n';
    }

    return 0;
}
