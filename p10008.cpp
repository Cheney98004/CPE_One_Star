// UVa 10008 - What's Cryptanalysis

#include <iostream>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    cin.ignore();
    
    vector<pair<char, int>> bucket(26);
    for (int i = 0; i < 26; i++) {
        bucket[i].first = 'A' + i;
    }
    string S;
    
    while (getline(cin, S)) {
        transform(S.begin(), S.end(), S.begin(), ::toupper);

        for (int i = 0; i < S.length(); i++) {
            if (S[i] >= 'A' && S[i] <= 'Z') {
                bucket[S[i] - 'A'].second++;
            }
        }
    }

    sort(bucket.begin(), bucket.end(), [](pair<char, int> a, pair<char, int> b) -> bool {
        if (a.second != b.second) {
            return a.second > b.second;
        }
        return a.first < b.first;
    });

    for (auto bi : bucket) {
        if (bi.second > 0) {
            cout << bi.first << ' ' << bi.second << '\n';
        }
    }
}