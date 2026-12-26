#include <iostream>
#include <string>
#include <vector>
using namespace std;

const int dr[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
const int dc[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

int n, m;
vector<string> g;
vector<vector<int>> cnt;

void dfs(int r, int c, int d) {
    if (d == 1) {
        if (g[r][c] != '*') cnt[r][c]++;
        return;
    }
    for (int k = 0; k < 8; k++) {
        int nr = r + dr[k], nc = c + dc[k];
        if (0 <= nr && nr < n && 0 <= nc && nc < m) dfs(nr, nc, d + 1);
    }
}

int main() {
    int tc = 0;
    while (cin >> n >> m && (n || m)) {
        g.assign(n, "");
        cnt.assign(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) cin >> g[i];

        for (int r = 0; r < n; r++)
            for (int c = 0; c < m; c++)
                if (g[r][c] == '*') dfs(r, c, 0);

        if (tc) cout << '\n';
        cout << "Field #" << ++tc << ":\n";
        for (int r = 0; r < n; r++) {
            for (int c = 0; c < m; c++)
                cout << (g[r][c] == '*' ? '*' : char('0' + cnt[r][c]));
            cout << '\n';
        }
    }
    return 0;
}