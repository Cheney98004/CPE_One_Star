#include <iostream>
#include <string>
using namespace std;

char turnLeft(char nr) {
    switch (nr) {
    case 'N':
        return 'W';
    case 'W':
        return 'S';
    case 'S':
        return 'E';
    case 'E':
        return 'N';
    default:
        return nr;
    }
}

char turnRight(char nr) {
    return turnLeft(turnLeft(turnLeft(nr)));
}

void move(int &nx, int &ny, char r) {
    switch (r) {
        case 'N':
            ny++;
            break;
        case 'W':
            nx--;
            break;
        case 'S':
            ny--;
            break;
        case 'E':
            nx++;
            break;
        default:
            return;
    }
}

int main() {
    cin.tie(0);
    ios_base::sync_with_stdio(false);

    int n, m;
    cin >> n >> m;

    bool scent[55][55] = {false};

    int x, y;
    char rientation;
    while (cin >> x >> y >> rientation) {
        string codes;
        cin >> codes;

        for (char code : codes) {
            int nx = x, ny = y;
            switch (code) {
            case 'L':
                rientation = turnLeft(rientation);
                break;
            case 'R':
                rientation = turnRight(rientation);
                break;
            case 'F':
                move(nx, ny, rientation);

                if (nx < 0 || nx > n || ny < 0 || ny > m) {
                    if (scent[x][y]) {
                        continue;
                    }
                    scent[x][y] = true;
                    cout << x << " " << y << " " << rientation << " LOST\n";
                    goto end;
                }

                x = nx;
                y = ny;
            }
        }
        cout << x << " " << y << " " << rientation << '\n';
        end:;
    }

    return 0;
}