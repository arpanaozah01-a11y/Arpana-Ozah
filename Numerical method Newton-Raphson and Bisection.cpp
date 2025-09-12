#include <iostream>
#include <cmath>
using namespace std;
//This code is developed by Arpana Ozah
// Function f(x) = x^3 - x - 2
double f(double x) {
    return x * x * x - x - 2;
}

// Derivative f'(x) = 3x^2 - 1
double df(double x) {
    return 3 * x * x - 1;
}

// Newton-Raphson method
void newtonRaphson(double initial_guess, double tol, int max_iter) {
    double x = initial_guess;
    int iter = 0;
    
    cout << "\nNewton-Raphson Method:\n";
    while (iter < max_iter) {
        double fx = f(x);
        double dfx = df(x);
        
        if (dfx == 0) {
            cout << "Zero derivative. No solution found.\n";
            return;
        }
        
        double x_new = x - fx / dfx;
        
        cout << "Iteration " << iter + 1 << ": x = " << x_new << endl;
        
        if (fabs(x_new - x) < tol) {
            cout << "Root found: " << x_new << " after " << iter + 1 << " iterations.\n";
            return;
        }
        
        x = x_new;
        iter++;
    }
    cout << "Max iterations reached. Approximate root: " << x << endl;
}

// Bisection method
void bisection(double a, double b, double tol, int max_iter) {
    if (f(a) * f(b) >= 0) {
        cout << "Bisection method fails. f(a) and f(b) should have opposite signs.\n";
        return;
    }
    
    double c;
    int iter = 0;
    
    cout << "\nBisection Method:\n";
    while ((b - a) >= tol && iter < max_iter) {
        c = (a + b) / 2;
        
        cout << "Iteration " << iter + 1 << ": c = " << c << endl;
        
        if (f(c) == 0.0) {
            cout << "Exact root found: " << c << endl;
            return;
        }
        else if (f(c) * f(a) < 0)
            b = c;
        else
            a = c;
        
        iter++;
    }
    cout << "Root found: " << c << " after " << iter << " iterations.\n";
}

int main() {
    double initial_guess, a, b;
    double tolerance = 1e-6;
    int max_iterations = 100;

    cout << "Function: f(x) = x^3 - x - 2\n";

    // Newton-Raphson
    cout << "Enter initial guess for Newton-Raphson: ";
    cin >> initial_guess;
    newtonRaphson(initial_guess, tolerance, max_iterations);

    // Bisection
    cout << "\nEnter interval [a, b] for Bisection method:\n";
    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    bisection(a, b, tolerance, max_iterations);

    return 0;
}
