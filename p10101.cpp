#include <iostream>
#include <vector>
#include <string>
using namespace std;

void bangla(long long n, vector<string>& parts) {
    if (n >= 10000000LL) {
        bangla(n / 10000000LL, parts);
        parts.push_back("kuti");
        n %= 10000000LL;
    }
    if (n >= 100000LL) {
        parts.push_back(to_string(n / 100000LL));
        parts.push_back("lakh");
        n %= 100000LL;
    }
    if (n >= 1000LL) {
        parts.push_back(to_string(n / 1000LL));
        parts.push_back("hajar");
        n %= 1000LL;
    }
    if (n >= 100LL) {
        parts.push_back(to_string(n / 100LL));
        parts.push_back("shata");
        n %= 100LL;
    }
    if (n > 0) {
        parts.push_back(to_string(n));
    }
}

int main() {
    long long n;
    int caseNum = 0;
    while (cin >> n) {
        caseNum++;
        printf("%4d.", caseNum);

        if (n == 0) {
            printf(" 0\n");
        } else {
            vector<string> parts;
            bangla(n, parts);
            for (const string& p : parts) {
                printf(" %s", p.c_str());
            }
            printf("\n");
        }
    }
}