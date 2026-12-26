#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> arr(n);
        for (int& ai : arr) {
            cin >> ai;
        }

        sort(arr.begin(), arr.end());
        int mid = arr[n / 2];

        int ans = 0;
        for (int ai : arr) {
            ans += abs(mid - ai);
        }

        cout << ans << '\n';
    }

    return 0;
}