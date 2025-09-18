#include <iostream>
using namespace std;

int main() {
    double w1, p1, w2, p2;

    cout << "Enter weight and price for package 1: ";
    cin >> w1 >> p1;

    cout << "Enter weight and price for package 2: ";
    cin >> w2 >> p2;

    if (p1 / w1 < p2 / w2) {
        cout << "Package 1 has a better price";
    }
    else if (p2 / w2 < p1 / w1) {
        cout << "Package 2 has a better price";
    }
    else {
        cout << "Two packages have the same price";
    }

    return 0;
}