#include <iostream>
using namespace std;
//This code is developed by Arpana ozah

int main() {
    int lower, upper;

    cout << "Enter the lower limit: ";
    cin >> lower;

    cout << "Enter the upper limit: ";
    cin >> upper;

    if (lower > upper) {
        cout << "Invalid limits! Lower limit should be less than or equal to upper limit.\n";
        return 1;
    }

    cout << "\nEven numbers between " << lower << " and " << upper << ":\n";
    for (int i = lower; i <= upper; ++i) {
        if (i % 2 == 0)
            cout << i << " ";
    }

    cout << "\n\nOdd numbers between " << lower << " and " << upper << ":\n";
    for (int i = lower; i <= upper; ++i) {
        if (i % 2 != 0)
            cout << i << " ";
    }

    cout << endl;

    return 0;
}
