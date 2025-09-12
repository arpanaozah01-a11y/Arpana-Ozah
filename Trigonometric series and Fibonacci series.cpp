#include <iostream>
#include <cmath>    // For sin(), pow(), and factorial approximation

using namespace std;
// This code is developed by Arpana Ozah

// Function to compute factorial of a number
long long factorial(int num) {
    long long fact = 1;
    for (int i = 2; i <= num; ++i)
        fact *= i;
    return fact;
}

// Function to calculate sine using sine series
double sineSeries(double x, int n) {
    double sum = 0.0;

    for (int i = 0; i < n; ++i) {
        int termExponent = 2 * i + 1;
        double term = pow(x, termExponent) / factorial(termExponent);

        // Alternate signs (+/-)
        if (i % 2 == 0)
            sum += term;
        else
            sum -= term;
    }

    return sum;
}

// Function to print first n Fibonacci numbers
void fibonacciSeries(int n) {
    long long a = 0, b = 1;

    cout << "\nFibonacci series (" << n << " terms): ";
    for (int i = 0; i < n; ++i) {
        cout << a << " ";
        long long next = a + b;
        a = b;
        b = next;
    }
    cout << endl;
}

int main() {
    int n;
    double x;

    // Input
    cout << "Enter the number of terms (n): ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive integer for n.\n";
        return 1;
    }

    cout << "Enter the angle x in radians for sine calculation: ";
    cin >> x;

    // Calculate sine using series
    double sineSum = sineSeries(x, n);
    cout << "\nSum of sine series up to " << n << " terms = " << sineSum << endl;

    // Generate Fibonacci series
    fibonacciSeries(n);

    return 0;
}
