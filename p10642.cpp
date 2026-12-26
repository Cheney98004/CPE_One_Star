#include <iostream>
using namespace std;

long long idx(long long x, long long y) {
    long long s = x + y;
    return s * (s + 1) / 2 + x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    
    for (int tc = 1; tc <= t; ++tc) {
        long long x1, y1, x2, y2;
        cin >> x1 >> y1 >> x2 >> y2;
        cout << "Case " << tc << ": " << (idx(x2, y2) - idx(x1, y1)) << '\n';
    }
}