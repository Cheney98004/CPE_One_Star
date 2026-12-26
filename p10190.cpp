#include <iostream>
#include <vector>
using namespace std;

int main() {
    long long n, m;
    while (cin >> n >> m) {
        if (n < 2 || m < 2 || n < m) {
            cout << "Boring!\n";
            continue;
        }

        vector<long long> seq;
        long long cur = n;
        bool ok = true;

        while (cur > 1) {
            seq.push_back(cur);
            if (cur % m != 0) {
                ok = false;
                break;
            }
            cur /= m;
        }

        if (ok) {
            seq.push_back(1);
            for (size_t i = 0; i < seq.size(); ++i) {
                if (i > 0) cout << ' ';
                cout << seq[i];
            }
            cout << '\n';
        } else {
            cout << "Boring!\n";
        }
    }

    return 0;
}