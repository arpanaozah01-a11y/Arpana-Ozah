#include <iostream>
#include <cmath>
using namespace std;
//This code is developed by Arpana ozah

// Define the function to integrate here
double f(double x) {
    return sin(x); // Example: integrate sin(x)
}

int main() {
    double a, b;
    int n;

    cout << "Simpson's 1/3 Rule Integration\n";
    cout << "Function: f(x) = sin(x)\n";

    // Input limits
    cout << "Enter lower limit a: ";
    cin >> a;
    cout << "Enter upper limit b: ";
    cin >> b;

    // Input even number of intervals
    cout << "Enter even number of intervals n (n must be even): ";
    cin >> n;

    if (n <= 0 || n % 2 != 0) {
        cout << "Number of intervals must be a positive even integer.\n";
        return 1;
    }

    double h = (b - a) / n;
    double sum_odd = 0, sum_even = 0;

    for (int i = 1; i < n; i++) {
        double x = a + i * h;
        if (i % 2 == 0)
            sum_even += f(x);
        else
            sum_odd += f(x);
    }

    double result = (h / 3.0) * (f(a) + 4 * sum_odd + 2 * sum_even + f(b));

    cout << "Approximate integral of sin(x) from " << a << " to " << b << " is: " << result << endl;

    return 0;
}
