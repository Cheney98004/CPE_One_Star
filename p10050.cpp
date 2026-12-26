#include <iostream>
#include <vector>
#include <string>
#include <utility>
#include <tuple>
#include <algorithm>
using namespace std;

typedef int i32;
typedef long long i64;
typedef double f64;
typedef vector<int> vec;

#define gets(x) cin >> x
#define puts(x) cout << x << "\n"
#define print(x) cout << x

#define P(arr) { \
    cout << "["; \
    for(int i = 0; i < arr.size(); ++i) { \
        cout << arr[i]; \
        cout << (i+1==arr.size() ? "]\n" : ", "); \
    } \
}

#define until(c) while(!(c))
#define unless(c) if(!(c))

int main() {
    i32 t;
    gets(t);
    while(t--) {
        i32 n, p;
        gets(n >> p);
        vec parties(p);
        for (auto& pi : parties) {
            gets(pi);
        }

        vec days(n);
        for (int i = 1; i <= n; ++i) {
            if (i % 7 == 6 || i % 7 == 0) {
                days[i-1] = -1;
            }
        }

        i32 ans = 0;
        for (auto pi : parties) {
            for (int i = 1; i <= n; ++i) {
                if (i % pi == 0 && days[i-1] != -1) {
                    days[i-1] = 1;
                }
            }
        }

        for (auto d : days) {
            if (d == 1) ans++;
        }

        puts(ans);
    }
}