#include <iostream>
using namespace std;

    int main() {
        int a, b, c;

        cout << "Enter angles:" << endl;
        cin >> a >> b >> c;

        if ((a + b + c) == 180) {
            cout << "Triangle is valid" << endl;
        } else {
            cout << "Triangle is not valid" << endl;
        }
    return 0;
    }