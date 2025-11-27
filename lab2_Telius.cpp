#include <iostream>
#include <math.h>
using namespace std;

int main() {
    cout <<"Task 1: circle length, area and volume ";

    double r;
    cout << "Enter r: ";
    cin >> r;

    double length = 2 * M_PI * r;               
    double area = M_PI * pow(r, 2);             
    double volume = (4.0 / 3.0) * M_PI * pow(r, 3);

    cout << "Circle length: " << length << endl;
    cout << "Circle area: " << area << endl;
    cout << "Volume: " << volume << endl;

  
    cout << "Task 2: Calculate z1 and z2";
    double a;
    cout << " Enter a: ";
    cin >> a;

    double z1 = ((a + 2) / sqrt(2 * a) - a / sqrt(2 * a + 2) + 2 / (a - sqrt(2 * a))) * ((sqrt(a) - sqrt(2)) / (a + 2));

    double z2 = 1 / (sqrt(a) + sqrt(2));

    cout << "z1 = " << z1 << endl;
    cout << "z2 = " << z2 << endl;

    if (z1 == z2)
        cout << "All is OK" << endl;
    else
        cout << "Error" << endl;

    return 0;
}






