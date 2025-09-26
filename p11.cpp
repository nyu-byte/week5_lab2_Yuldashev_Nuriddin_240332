#include <iostream>
using namespace std;

int main() {
    int num;
    int countPos = 0, countNeg = 0, countAll = 0, sum = 0;

    cout << "Enter integers (end with 0): ";

    while (true) {
        cin >> num;
        if (num == 0) break;

        if (num > 0) countPos++;
        else countNeg++;

        sum += num;
        countAll++;
    }

    if (countAll == 0) {
        cout << "No numbers are entered except 0." << endl;
    } else {
        double average = static_cast<double>(sum) / countAll;
        cout << "Number of positives: " << countPos << endl;
        cout << "Number of negatives: " << countNeg << endl;
        cout << "Total: " << sum << endl;
        cout << "Average: " << average << endl;
    }

    return 0;
}
