#include <iostream>
#include <string>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string S;
    bool left = true;
    while (getline(cin, S)) {
        for (char c : S) {
            if (c == '"') {
                if (left) {
                    cout << "``";
                    left = false;
                } else {
                    cout << "''";
                    left = true;
                }
            } else {
                cout << c;
            }
        }
        cout << '\n';
    }
}