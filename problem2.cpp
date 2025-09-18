#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    // Check positive or negative (consider 0 as positive)
    if (x >= 0) {
        cout << "The number is positive and ";
    } else {
        cout << "The number is negative and ";
    }

    // Check even or odd
    if (x % 2 == 0) {
        cout << "even";
    } else {
        cout << "odd";
    }

    return 0;
}
