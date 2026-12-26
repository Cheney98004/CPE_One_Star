#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    map<string, int> cnt;
    string country, rest;
    while (n--) {
        cin >> country;
        getline(cin, rest);
        cnt[country]++;
    }

    for (const auto& [k, v] : cnt) {
        cout << k << ' ' << v << '\n';
    }
}