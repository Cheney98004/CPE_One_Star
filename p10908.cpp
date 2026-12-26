#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int m, n, q;
        cin >> m >> n >> q;
        vector<string> g(m);
        for (string& row : g) cin >> row;

        printf("%d %d %d\n", m, n, q);

        while (q--) {
            int r, c;
            cin >> r >> c;
            char ch = g[r][c];
            int k = 0;

            while (true) {
                int nr = r - (k + 1);
                int nc = c - (k + 1);
                int er = r + (k + 1);
                int ec = c + (k + 1);
                if (nr < 0 || nc < 0 || er >= m || ec >= n) goto PRINT_ANS;

                for (int i = nr; i <= er; i++) {
                    if (g[i][nc] != ch || g[i][ec] != ch) goto PRINT_ANS;
                }
                for (int j = nc; j <= ec; j++) {
                    if (g[nr][j] != ch || g[er][j] != ch) goto PRINT_ANS;
                }
                k++;
            }

        PRINT_ANS:
            printf("%d\n", 2 * k + 1);
        }
    }

    return 0;
}