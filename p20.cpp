#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << fixed << setprecision(10);
    for (int n = 10000; n <= 100000; n += 10000) {
        double pi = 0.0;

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0)
                pi += 1.0 / (2 * i + 1);
            else
                pi -= 1.0 / (2 * i + 1);
        }

        pi *= 4;

        cout << "i = " << setw(6) << n << " --> pi ≈ " << pi << endl;
    }

    return 0;
}

