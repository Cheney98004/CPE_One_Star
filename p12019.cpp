#include <iostream>
#include <cstdio>
using namespace std;

int main() {
    int totalCases;
    cin >> totalCases;

    const int monthDays[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char* dayNames[7] = {
        "Sunday", "Monday", "Tuesday", "Wednesday",
        "Thursday", "Friday", "Saturday"
    };

    while (totalCases--) {
        int monthVal;
        int dayVal;
        cin >> monthVal >> dayVal;

        int dayOffset = 5;
        for (int m = 0; m < monthVal - 1; m++) {
            dayOffset += monthDays[m];
        }
        dayOffset = (dayOffset + dayVal) % 7;

        printf("%s\n", dayNames[dayOffset]);
    }

    return 0;
}