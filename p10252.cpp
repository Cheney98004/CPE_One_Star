#include <algorithm>
#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string a, b;
    while (getline(cin, a) && getline(cin, b)) {
        int ca[26] = {}, cb[26] = {};
        for (char c : a) if ('a' <= c && c <= 'z') ca[c - 'a']++;
        for (char c : b) if ('a' <= c && c <= 'z') cb[c - 'a']++;
        for (int i = 0; i < 26; i++) cout << string(min(ca[i], cb[i]), char('a' + i));
        cout << '\n';
    }
    return 0;
}