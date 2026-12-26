#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;

    while (cin >> n && n != 0) {
        int top = 1, bot = 6, n_face = 2, s_face = 5, w_face = 3, e_face = 4;
        string cmd;
        while (n--) {
            cin >> cmd;
            int tmp = top;
            if (cmd == "north") {
                top = s_face; s_face = bot; bot = n_face; n_face = tmp;
            } else if (cmd == "south") {
                top = n_face; n_face = bot; bot = s_face; s_face = tmp;
            } else if (cmd == "east") {
                top = w_face; w_face = bot; bot = e_face; e_face = tmp;
            } else if (cmd == "west") {
                top = e_face; e_face = bot; bot = w_face; w_face = tmp;
            }
        }
        cout << top << '\n';
    }
}