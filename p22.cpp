#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << left << setw(10) << "Miles"
         << setw(15) << "Kilometers" << endl;
    cout << "-------------------------" << endl;

    for (int miles = 1; miles <= 10; miles++) {
        double km = miles * 1.609;
        cout << left << setw(10) << miles
             << setw(15) << fixed << setprecision(3) << km << endl;
    }

    return 0;
}
