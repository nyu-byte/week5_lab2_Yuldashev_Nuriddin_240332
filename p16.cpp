#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double rent = 1000.0;
    double increaseRate = 0.03;
    double yearlyRent, total5Years = 0.0;

    cout << fixed << setprecision(2);
    cout << "Year\tMonthly Rent\tTotal Rent of Year" << endl;

    for (int year = 1; year <= 5; year++) {
        yearlyRent = rent * 12;
        total5Years += yearlyRent;

        cout << year << "\t$" << rent << "\t\t$" << yearlyRent << endl;

        rent += rent * increaseRate;
    }

    cout << "Total rent paid in 5 years = $" << total5Years << endl;

    return 0;
}
