#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long binary;
    int d = 0, b = 1, r;
    cin >> binary;
    long long temp = binary;
    while (binary > 0) {
        r = binary % 10;
        d += r * b;
        b*= 2;
        binary /= 10;
    }

    cout << "Decimal equivalent of " << temp << " = " << d << endl;

    return 0;
}
