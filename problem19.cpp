#include <iostream>
using namespace std;

void displaySortedNumbers(double a, double b, double c) {
    if (a > b) {
        double temp = a;
        a = b;
        b = temp;
    }
    if (a > c) {
        double temp = a;
        a = c;
        c = temp;
    }
    if (b > c) {
        double temp = b;
        b = c;
        c = temp;
    }

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double x, y, z;

    cout << "Enter three numbers: ";
    cin >> x >> y >> z;

    cout << "Sorted: ";
    displaySortedNumbers(x, y, z);

    return 0;
}