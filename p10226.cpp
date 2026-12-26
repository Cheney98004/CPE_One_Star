#include <iomanip>
#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    string s;
    getline(cin, s);
    getline(cin, s);

    cout << fixed << setprecision(4);
    for (int tc = 0; tc < t; tc++) {
        map<string, int> mp;
        int n = 0;
        while (getline(cin, s) && !s.empty()) mp[s]++, n++;

        if (tc) cout << '\n';
        for (auto& p : mp) cout << p.first << ' ' << p.second * 100.0 / n << '\n';
    }
    return 0;
}