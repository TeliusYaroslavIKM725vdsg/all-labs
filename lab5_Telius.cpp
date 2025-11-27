#include <iostream>
using namespace std;

int main() {
    int valueofTicket = 0;
    int count = 0;

    while (valueofTicket <= 999999) {
        int a = (valueofTicket / 100000) % 10;
        int b = (valueofTicket / 10000) % 10;
        int c = (valueofTicket / 1000) % 10;
        int d = (valueofTicket / 100) % 10;
        int e = (valueofTicket / 10) % 10;
        int f = valueofTicket % 10;

        if (a + b + c == d + e + f) {
            count++;
        }
        valueofTicket++;
    }
    cout << "Count of Happy tickets:  " << count << endl;

    return 0;
}
