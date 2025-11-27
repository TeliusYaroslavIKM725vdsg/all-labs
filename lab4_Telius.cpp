#include <iostream>
using namespace std;

int main() {

    int num;
    cout << "enter three-digit number: ";
    cin >> num;

    int a = num / 100;       
    int b = (num / 10) % 10; 
    int c = num % 10;         

    int maxDigit = a;
    if (b > maxDigit) maxDigit = b;
    if (c > maxDigit) maxDigit = c;

    cout << "Bigest number: " << maxDigit; 
    
    switch (maxDigit) {
        case 0: cout << "-нуль"; break;
        case 1: cout << "-один"; break;
        case 2: cout << "-два"; break;
        case 3: cout << "-три"; break;
        case 4: cout << "-чотири"; break;
        case 5: cout << "-п'ять"; break;
        case 6: cout << "-шість"; break;
        case 7: cout << "-сім"; break;
        case 8: cout << "-вісім"; break;
        case 9: cout << "-дев'ять"; break;
    }



    return 0;
}
