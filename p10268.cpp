#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int main() {
    long long x;
    string s;

    while (cin >> x) {
        cin.ignore();
        getline(cin, s);
        stringstream ss(s);
        vector<long long> a;
        for (long long v; ss >> v; a.push_back(v));

        long long ans = 0;
        int n = a.size() - 1;
        for (int i = 0; i < n; i++) {
            ans = ans * x + a[i] * (n - i);
        }
        
        cout << ans << '\n';
    }
}