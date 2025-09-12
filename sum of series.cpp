#include <iostream>
using namespace std;
//This code is developed by Arpana Ozah
int main() {
    int n;
    double sum = 0.0;

    // Ask the user for input
    cout << "Enter a positive integer n: ";
    cin >> n;

    // Input validation
    if (n <= 0) {
        cout << "Please enter a positive integer greater than 0.\n";
        return 1; // Exit the program
    }

    // Calculate the harmonic sum
    for (int i = 1; i <= n; ++i) {
        sum += 1.0 / i;
    }

    // Output the result
    cout << "The sum of the series S = 1 + 1/2 + ... + 1/" << n << " is: " << sum << endl;

    return 0;
}
