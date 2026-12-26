#include <iostream>
#include <vector>
using namespace std;

const int MAXN = 1000000;

long long rev_ll(long long x) {
    long long r = 0;
    for (; x; x /= 10) r = r * 10 + x % 10;
    return r;
}

int main() {
    vector<bool> p(MAXN + 1, true);
    p[0] = p[1] = false;
    for (int i = 2; i * i <= MAXN; i++)
        if (p[i])
            for (int j = i * i; j <= MAXN; j += i) p[j] = false;

    auto is_prime = [&](long long x) {
        if (x < 2) return false;
        if (x <= MAXN) return (bool)p[x];
        for (long long d = 2; d * d <= x; d++)
            if (x % d == 0) return false;
        return true;
    };

    long long n;
    while (cin >> n) {
        if (!is_prime(n)) cout << n << " is not prime.\n";
        else {
            long long r = rev_ll(n);
            cout << n << (r != n && is_prime(r) ? " is emirp.\n" : " is prime.\n");
        }
    }
    return 0;
}