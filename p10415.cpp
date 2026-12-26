#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int table[128] = {0};
    auto set_fingers = [&](char ch, const int* f, int len) {
        int m = 0;
        for (int i = 0; i < len; ++i) m |= (1 << f[i]);
        table[(unsigned char)ch] = m;
    };

    const int f_c[] = {2,3,4,7,8,9,10};
    const int f_d[] = {2,3,4,7,8,9};
    const int f_e[] = {2,3,4,7,8};
    const int f_f[] = {2,3,4,7};
    const int f_g[] = {2,3,4};
    const int f_a[] = {2,3};
    const int f_b[] = {2};
    const int f_C[] = {3};
    const int f_D[] = {1,2,3,4,7,8,9};
    const int f_E[] = {1,2,3,4,7,8};
    const int f_F[] = {1,2,3,4,7};
    const int f_G[] = {1,2,3,4};
    const int f_A[] = {1,2,3};
    const int f_B[] = {1,2};

    set_fingers('c', f_c, 7);
    set_fingers('d', f_d, 6);
    set_fingers('e', f_e, 5);
    set_fingers('f', f_f, 4);
    set_fingers('g', f_g, 3);
    set_fingers('a', f_a, 2);
    set_fingers('b', f_b, 1);
    set_fingers('C', f_C, 1);
    set_fingers('D', f_D, 7);
    set_fingers('E', f_E, 6);
    set_fingers('F', f_F, 5);
    set_fingers('G', f_G, 4);
    set_fingers('A', f_A, 3);
    set_fingers('B', f_B, 2);

    int t;
    cin >> t;
    string s;
    getline(cin, s);

    while (t--) {
        getline(cin, s);
        if (!s.empty() && s.back() == '\r') s.pop_back();

        int cnt[11] = {0};
        int prev = 0;
        for (unsigned char ch : s) {
            int cur = table[ch];
            if (cur == 0) continue;
            int press = cur & ~prev;
            for (int f = 1; f <= 10; ++f) {
                if (press & (1 << f)) ++cnt[f];
            }
            prev = cur;
        }

        for (int f = 1; f <= 10; ++f) {
            if (f > 1) cout << ' ';
            cout << cnt[f];
        }
        cout << '\n';
    }
}