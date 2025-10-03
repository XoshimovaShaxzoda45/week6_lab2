#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double amount, rate;
    cout << "Enter investment amount: ";
    cin >> amount;
    cout << "Enter annual interest rate (like 9 for 9%): ";
    cin >> rate;
    double monthlyRate = rate / 100 / 12;
    cout << "\nYears\tFuture Value" << endl;
    cout << "--------------------" << endl;

    cout << fixed << setprecision(2);
    for (int y = 1; y <= 30; y++) {
        double future = futureInvestmentValue(amount, monthlyRate, y);
        cout << y << "\t$" << future << endl;
    }

    return 0;
}