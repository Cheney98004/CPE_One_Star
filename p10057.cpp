#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

#define until(x) while(!(x))
#define unless(x) if(!(x))

int main() {
    int n;
    while (cin >> n) {
        vector<int> arr(n);
        for (int& ai : arr) cin >> ai;
        sort(arr.begin(), arr.end());
        
        int mid1 = arr[(n - 1) / 2];
        int mid2 = arr[n / 2];

        int countInInput = 0;
        for (int x : arr) {
            if (x == mid1 || x == mid2) {
                ++countInInput;
            }
        }

        int possibleA = mid2 - mid1 + 1;
        cout << mid1 << ' ' << countInInput << ' ' << possibleA << '\n';
    }

    return 0;
}