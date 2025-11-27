#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    int maxNumers = a;       
    int maxSum = 0;       

    for (int numwithd = a; numwithd <= b; numwithd++) {
        int sum = 0;

        for (int dividors = 1; dividors <= numwithd; dividors++) {
            if (numwithd % dividors == 0) {
                sum += dividors;
            }
        }

        if (sum > maxSum) {
            maxSum = sum;
            maxNumers = numwithd;
        }
    }

    cout << "number with the maximum number of divisors: " << maxNumers << endl;
    cout << "sum of divisors: " << maxSum << endl;

    return 0;
}
