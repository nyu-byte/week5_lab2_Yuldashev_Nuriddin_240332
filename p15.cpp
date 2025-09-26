#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    double sum = 0.0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cout << "1/" << i;
        if (i != n) {
            cout << " + ";
        }
        sum += 1.0 / i;
    }

    cout << endl << "Sum of series up to " << n << " terms = "
         << fixed << setprecision(4) << sum << endl;

    return 0;
}
