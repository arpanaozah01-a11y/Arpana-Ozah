#include <iostream>
using namespace std;
//This code is developed by Arpana ozah

int main() {
    int num;
    bool isPrime = true;

    // Get input from user
    cout << "Enter a number: ";
    cin >> num;

    // Handle special cases
    if (num <= 1) {
        isPrime = false;
    } else {
        // Only check up to square root of num
        for (int i = 2; i * i <= num; ++i) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    // Output result
    if (isPrime)
        cout << num << " is a prime number." << endl;
    else
        cout << num << " is not a prime number." << endl;

    return 0;
}
