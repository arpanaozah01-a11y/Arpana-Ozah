#include <iostream>

using namespace std;
//This code is developed by Arpana Ozah

int main() {
    double a1, b1, c1;
    double a2, b2, c2;

    // Input coefficients
    cout << "Enter coefficients for the first equation (a1x + b1y = c1):\n";
    cout << "a1 = ";
    cin >> a1;
    cout << "b1 = ";
    cin >> b1;
    cout << "c1 = ";
    cin >> c1;

    cout << "\nEnter coefficients for the second equation (a2x + b2y = c2):\n";
    cout << "a2 = ";
    cin >> a2;
    cout << "b2 = ";
    cin >> b2;
    cout << "c2 = ";
    cin >> c2;

    // Calculate determinants
    double D = a1 * b2 - a2 * b1;
    double Dx = c1 * b2 - c2 * b1;
    double Dy = a1 * c2 - a2 * c1;

    // Determine the nature of the system
    if (D != 0) {
        double x = Dx / D;
        double y = Dy / D;
        cout << "\nUnique solution found:\n";
        cout << "x = " << x << "\n";
        cout << "y = " << y << "\n";
    } else {
        if (Dx == 0 && Dy == 0) {
            cout << "\nThe system has infinitely many solutions (dependent system).\n";
        } else {
            cout << "\nThe system has no solution (inconsistent system).\n";
        }
    }

    return 0;
}
