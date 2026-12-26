#include <iostream>
using namespace std;

#define until(x) while(!(x))
#define unless(x) if(!(x))

int main() {
    int v, t;
    while (cin >> v >> t) {
        cout << 2 * v * t << '\n';
    }

    return 0;
}