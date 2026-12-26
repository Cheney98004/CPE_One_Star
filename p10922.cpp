#include <iostream>
#include <string>
#include <cstdio>
using namespace std;

int digitSum(int x) {
    int s = 0;
    while (x > 0) {
        s += x % 10;
        x /= 10;
    }
    return s;
}

int main() {
    string n;
    while (cin >> n && n != "0") {
        int sum = 0;
        for (char c : n) sum += c - '0';
        if (sum % 9 != 0) goto NOT_MUL;

        {
            int deg = 1;
            while (sum > 9) {
                sum = digitSum(sum);
                deg++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n", n.c_str(), deg);
            continue;
        }

    NOT_MUL:
        printf("%s is not a multiple of 9.\n", n.c_str());
    }

    return 0;
}