#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

int main() {
    double kEarthRadius = 6440.0;
    double kPi = acos(-1.0);

    double s, a;
    string unit;
    while (cin >> s >> a >> unit) {
        if (unit == "min") {
            a /= 60.0;
        }

        a = fmod(a, 360.0);
        if (a < 0.0) {
            a += 360.0;
        }
        if (a > 180.0) {
            a = 360.0 - a;
        }

        double r = kEarthRadius + s;
        double rad = a * kPi / 180.0;
        double arc = r * rad;
        double chord = 2.0 * r * sin(rad / 2.0);

        cout << fixed << setprecision(6) << arc << ' ' << chord << '\n';
    }

    return 0;
}