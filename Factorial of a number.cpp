#include <iostream>
using namespace std;
//This code is developed by Arpana Ozah

// Recursive factorial function
unsigned long long factorialRecursive(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorialRecursive(n - 1);
}

// Iterative factorial function (using loop)
unsigned long long factorialLoop(int n) {
    unsigned long long fact = 1;
    for (int i = 2; i <= n; ++i)
        fact *= i;
    return fact;
}

int main() {
    int number;

    cout << "Enter a non-negative integer: ";
    cin >> number;

    if (number < 0) {
        cout << "Factorial is not defined for negative numbers.\n";
        return 1;
    }

    cout << "Factorial (using recursion) of " << number << " = " << factorialRecursive(number) << endl;
    cout << "Factorial (using loop) of " << number << " = " << factorialLoop(number) << endl;

    return 0;
}
