#include <iostream>
using namespace std;
//This code is developed by Arpana Ozah

int main() {
    int number, sum = 0;

    cout << "Enter a positive integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Please enter a positive integer.\n";
        return 1;
    }

    while (number > 0) {
        sum += number % 10;  // Add the last digit to sum
        number /= 10;        // Remove the last digit
    }

    cout << "Sum of digits = " << sum << endl;

    return 0;
}
