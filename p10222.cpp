#include <cctype>
#include <iostream>
#include <string>
using namespace std;

string kb = "qwertyuiop[]asdfghjkl;'zxcvbnm,./";

int main() {
    string s;
    while (getline(cin, s)) {
        for (char c : s) {
            char lc = tolower((unsigned char)c);
            auto p = kb.find(lc);
            cout << (p != string::npos && p >= 2 ? kb[p - 2] : c);
        }
        cout << '\n';
    }
    return 0;
}