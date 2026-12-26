#include <iostream>
#include <string>
using namespace std;

#define until(x) while(!(x))
#define unless(x) if(!(x))

int readWords(string S) {
    int nowPos = 0;
    int n = S.length();

    int result = 0;
    until (nowPos >= n) {
        if (isalpha(S[nowPos])) {
            result++;
            while (isalpha(S[nowPos])) nowPos++;
        }
        nowPos++;
    }

    return result;
}

int main() {
    string S;
    while (getline(cin, S)) {
        cout << readWords(S) << '\n';
    }
}