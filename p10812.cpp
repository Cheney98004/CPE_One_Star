#include <iostream>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    while (n--) {
        long long s, d;
        cin >> s >> d;
        if (s < d || ((s + d) & 1)) {
            cout << "impossible\n";
        } else {
            long long a = (s + d) / 2;
            long long b = (s - d) / 2;
            cout << a << ' ' << b << '\n';
        }
    }
}