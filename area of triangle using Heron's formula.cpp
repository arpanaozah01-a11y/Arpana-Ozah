#include <iostream>
#include <cmath>  // for sqrt()

using namespace std;
//This code is developed by Arpana Ozah

int main() {
    double a, b, c;

    // Get the sides from the user
    cout << "Enter the lengths of the three sides of the triangle:\n";
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    // Check if a valid triangle can be formed
    if (a + b > c && a + c > b && b + c > a) {
        // Calculate semi-perimeter
        double s = (a + b + c) / 2;

        // Calculate area using Heron's formula
        double area = sqrt(s * (s - a) * (s - b) * (s - c));

        cout << "The area of the triangle is: " << area << endl;
    } else {
        cout << "The given sides do not form a valid triangle.\n";
    }

    return 0;
}
