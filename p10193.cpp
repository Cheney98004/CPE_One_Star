#include <iostream>
#include <string>
using namespace std;

long long binToDec(string& s) {
    long long val = 0;
    for (char c : s) {
        val = val * 2 + (c - '0');
    }
    return val;
}

long long gcd(long long a, long long b) {
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main() {
    int n;
    cin >> n;

    for (int tc = 1; tc <= n; ++tc) {
        string s1, s2;
        cin >> s1 >> s2;

        long long a = binToDec(s1);
        long long b = binToDec(s2);

        cout << "Pair #" << tc << ": ";
        if (gcd(a, b) > 1) {
            cout << "All you need is love!\n";
        } else {
            cout << "Love is not all you need!\n";
        }
    }

    return 0;
}