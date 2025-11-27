#include <iostream>
using namespace std;

int main() {
    double value;
    double sum = 0;

    do {
        cout << "write your three-digit number: ";
        cin >> value;

        if (value >= 100 && value <= 999 && value == (int)value) {
            sum += value;
        }

    } while (value != 0);

    cout << "sum of positive three-digit numbers: " << sum << endl;

    return 0;
}
