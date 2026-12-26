#include <iostream>
using namespace std;

long long findGroupSize(long long people, long long days, long long targetDay) {
    if (days >= targetDay) {
        return people;
    }
    const long long nextPeople = people + 1;
    return findGroupSize(nextPeople, days + nextPeople, targetDay);
}

long long solveHotel(long long S, long long D) {
    return findGroupSize(S, S, D);
}

int main() {
    long long S, D;
    while (cin >> S >> D) {
        cout << solveHotel(S, D) << '\n';
    }

    return 0;
}