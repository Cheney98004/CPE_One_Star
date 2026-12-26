// UVa 490 - Rotating Sentences

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    cin.tie(0);
    ios_base::sync_with_stdio(false);

    vector<string> inputs;

    string S;
    int maxlen = 0;
    while (getline(cin, S)) {
        inputs.push_back(S);
        maxlen = max(maxlen, (int)S.length());
    }

    int n = inputs.size();

    for (int i=0;i<maxlen;i++) {
        for (int j=n-1;j>=0;j--) {
            if (inputs[j].length() >= i + 1) {
                cout << inputs[j][i];
            } else {
                cout << ' ';
            }
        }
        cout << endl;
    }

    return 0;
}