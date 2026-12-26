#include <iostream>
#include <algorithm>
#include <ranges>
#include <unordered_map>
using namespace std;

unordered_map<long long, int> dp;
int cycleLength(long long n) {
    if (n == 1) return 1;
    if (dp.count(n)) return dp[n];
    return dp[n] = 1 + cycleLength((n % 2 == 1) ? (3 * n + 1) : (n / 2));
}

int maxCycle(int i, int j) {
    auto [low, high] = minmax(i, j);

    auto lengths = views::iota(low, high + 1) | views::transform(cycleLength);
    
    return ranges::max(lengths);
}

int main() {
    int i, j;
    while (cin >> i >> j) {
        cout << i << ' ' << j << ' ' << maxCycle(i, j) << '\n';
    }

    return 0;
}