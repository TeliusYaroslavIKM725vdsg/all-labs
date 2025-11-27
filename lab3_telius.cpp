#include <iostream>
using namespace std;
#include <math.h>

int main() {
    int whole, hundreds, tens, ones;
    cout << "Write three-digit number: ";
    cin >> whole;

    hundreds = whole / 100;
    tens = (whole / 10) % 10;
    ones = whole % 10;

    if (hundreds == 0 || tens == 0 || ones == 0)
        cout << "one of the nubers is null or this number is not three-digit calculate imposible ";
    else if (whole % hundreds == 0 && whole % tens == 0 && whole % ones == 0)
        cout << "Number " << whole << " divided at all self-numbers";
    else
        cout << "Number " << whole << " aren`t divided at all self-numbers \n";





    double a, b, c, x, F;

    cout << " Input constants a, b, c, x: ";
    cin >> a >> b >> c >> x;

    if (x < 0 && b != 0)
        F = a * pow(x, 3) + b * pow(x, 2);
    else if (x > 0 && b == 0)
        F = (x - a) / (x - c);
    else
        F = (x + 5) / (c * (x - 10));

    cout << "F = " << F << endl;        
    return 0;
}
