#include <iostream>
using namespace std;

void printASCII(char start, char end, int perLine) {
    int counter = 0;
    for (char c = start; c <= end; c++) {
        cout << int(c);
        if (c < end) {
            if ((counter + 1) % perLine == 0) {
                cout << endl;
            } else {
                cout << " ";
            }
        }
        counter++;
    }
    cout << endl;
}
int main() {
    cout << "ASCII from a to m, 6 per line:" << endl;
    printASCII('a', 'm', 6);
    return 0;
}