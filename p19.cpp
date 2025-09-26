#include <iostream>
using namespace std;

int main() {
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    cout << "Factors of " << num << " are: ";

    for (int i = 2; i <= num; i++) {
        while (num % i == 0) {
            cout << i;
            num /= i;
            if (num > 1){ cout << ", ";
            }
        }
    }
    cout << endl;
    return 0;
}
