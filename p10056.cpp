#include <cmath>
#include <iomanip>
#include <iostream>
using namespace std;

int main() {
    int s;
    cin >> s;

    while (s--) {
        int n, i;
        double p;
        cin >> n >> p >> i;

        if (p == 0.0) {
            cout << "0.0000\n";
        } else {
            double q = 1.0 - p;
            double ans = (pow(q, i - 1) * p) / (1.0 - pow(q, n));
            cout << fixed << setprecision(4) << ans << '\n';
        }
    }

    return 0;
}
