#include <iostream>
#include <cmath>  // For sqrt() and complex numbers
#include <complex> // For handling complex roots
//This code is developed by Arpana ozah

using namespace std;

int main() {
    double a, b, c;

    // Input coefficients
    cout << "Enter coefficients of the quadratic equation (a, b, c):\n";
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    // Check if 'a' is zero (not a quadratic equation)
    if (a == 0) {
        cout << "This is not a quadratic equation (a must not be 0)." << endl;
        return 1;
    }

    double discriminant = b * b - 4 * a * c;

    cout << "\nThe quadratic equation is: " << a << "x^2 + " << b << "x + " << c << " = 0" << endl;

    // Case 1: Real and distinct roots
    if (discriminant > 0) {
        double root1 = (-b + sqrt(discriminant)) / (2 * a);
        double root2 = (-b - sqrt(discriminant)) / (2 * a);
        cout << "Roots are real and distinct.\n";
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }
    // Case 2: Real and equal roots
    else if (discriminant == 0) {
        double root = -b / (2 * a);
        cout << "Roots are real and equal.\n";
        cout << "Root = " << root << endl;
    }
    // Case 3: Complex roots
    else {
        complex<double> root1((-b / (2 * a)), sqrt(-discriminant) / (2 * a));
        complex<double> root2((-b / (2 * a)), -sqrt(-discriminant) / (2 * a));
        cout << "Roots are complex and imaginary.\n";
        cout << "Root 1 = " << root1 << endl;
        cout << "Root 2 = " << root2 << endl;
    }

    return 0;
}
