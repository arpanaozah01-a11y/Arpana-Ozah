#include <iostream>
using namespace std;
//This code is developed by Arpana ozah#include <iostream>
#include <cmath>
using namespace std;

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

// Function to input a matrix
void inputMatrix(int matrix[100][100], int rows, int cols, char name) {
    cout << "Enter elements of Matrix " << name << " (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j) {
            cout << name << "[" << i << "][" << j << "] = ";
            cin >> matrix[i][j];
        }
}

// Function to print a matrix
void printMatrix(int matrix[100][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j)
            cout << matrix[i][j] << "\t";
        cout << endl;
    }
}

// Matrix addition
void addMatrices(int A[100][100], int B[100][100], int result[100][100], int m, int n) {
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            result[i][j] = A[i][j] + B[i][j];
}

// Matrix subtraction
void subtractMatrices(int A[100][100], int B[100][100], int result[100][100], int m, int n) {
    for (int i = 0; i < m; ++i)
        for (int j = 0; j < n; ++j)
            result[i][j] = A[i][j] - B[i][j];
}

// Matrix multiplication
void multiplyMatrices(int A[100][100], int B[100][100], int result[100][100], int m1, int n1, int n2) {
    for (int i = 0; i < m1; ++i) {
        for (int j = 0; j < n2; ++j) {
            result[i][j] = 0;
            for (int k = 0; k < n1; ++k)
                result[i][j] += A[i][k] * B[k][j];
        }
    }
}

// Transpose of a matrix
void transposeMatrix(int matrix[100][100], int trans[100][100], int rows, int cols) {
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            trans[j][i] = matrix[i][j];
}

int main() {
    int A[100][100], B[100][100];
    int add[100][100], sub[100][100], mul[100][100];
    int transA[100][100], transB[100][100];
    int m1, n1, m2, n2;

    // Input matrix sizes
    cout << "Enter rows and columns of Matrix A: ";
    cin >> m1 >> n1;

    cout << "Enter rows and columns of Matrix B: ";
    cin >> m2 >> n2;

    // Input matrices
    inputMatrix(A, m1, n1, 'A');
    inputMatrix(B, m2, n2, 'B');

    // Addition and Subtraction (only if dimensions match)
    if (m1 == m2 && n1 == n2) {
        addMatrices(A, B, add, m1, n1);
        subtractMatrices(A, B, sub, m1, n1);

        cout << "\nMatrix Addition (A + B):\n";
        printMatrix(add, m1, n1);

        cout << "\nMatrix Subtraction (A - B):\n";
        printMatrix(sub, m1, n1);
    } else {
        cout << "\nAddition/Subtraction not possible (matrix dimensions must match).\n";
    }

    // Multiplication (only if columns of A == rows of B)
    if (n1 == m2) {
        multiplyMatrices(A, B, mul, m1, n1, n2);
        cout << "\nMatrix Multiplication (A * B):\n";
        printMatrix(mul, m1, n2);
    } else {
        cout << "\nMultiplication not possible (columns of A must equal rows of B).\n";
    }

    // Transpose
    transposeMatrix(A, transA, m1, n1);
    transposeMatrix(B, transB, m2, n2);

    cout << "\nTranspose of Matrix A:\n";
    printMatrix(transA, n1, m1);

    cout << "\nTranspose of Matrix B:\n";
    printMatrix(transB, n2, m2);

    return 0;
}
