#include <iostream>
#include <cmath>
using namespace std;

double area(int n, double side) {
    return (n * side * side) / (4 * tan(3.14159 / n));
}

int main() {
    int sides;
    double length;
    cout << "Enter number of sides: ";
    cin >> sides;
    cout << "Enter side length: ";
    cin >> length;
    double result = area(sides, length);
    cout << "Area is " << result << endl;
    return 0;
}