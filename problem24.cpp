#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDice() {
    return (rand() % 6 + 1) + (rand() % 6 + 1);
}

int main() {
    srand(time(0));
    int firstRoll = rollDice();
    cout << "You rolled " << firstRoll << endl;

    if (firstRoll == 7 || firstRoll == 11) {
        cout << "You win" << endl;
    } else if (firstRoll == 2 || firstRoll == 3 || firstRoll == 12) {
        cout << "You lose" << endl;
    } else {
        cout << "Point is " << firstRoll << endl;
        int nextRoll;
        do {
            nextRoll = rollDice();
            cout << "You rolled " << nextRoll << endl;
        } while (nextRoll != 7 && nextRoll != firstRoll);

        if (nextRoll == firstRoll) {
            cout << "You win" << endl;
        } else {
            cout << "You lose" << endl;
        }
    }

    return 0;
}