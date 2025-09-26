#include <iostream>
using namespace std;

int main() {
    int seconds;

    cout << "Enter the number of seconds for countdown: ";
    cin >> seconds;
    for (int i = seconds; i > 0; i--) {
        cout << i << " second(s) remaining..." << endl;
    }
    cout << "Stopped" << endl;
    return 0;
}
