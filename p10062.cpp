#include <iostream>
#include <string>
#include <vector>
#include <set>
using namespace std;

int main() {
    string line;
    bool first = true;
    while (getline(cin, line)) {
        if (!first) cout << '\n';
        first = false;

        int cnt[256] = {0};
        for (unsigned char ch : line) {
            if (ch == '\r') continue;
            cnt[ch]++;
        }

        vector<vector<int>> bucket(line.size() + 1);
        set<int> freqs;
        for (int i = 255; i >= 0; i--) {
            if (cnt[i] > 0) {
                bucket[cnt[i]].push_back(i);
                freqs.insert(cnt[i]);
            }
        }

        for (int f : freqs) {
            for (int ascii : bucket[f]) {
                cout << ascii << ' ' << f << '\n';
            }
        }
    }

    return 0;
}