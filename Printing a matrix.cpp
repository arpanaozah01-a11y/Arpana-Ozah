#include <iostream>
using namespace std;
//This code is developed by Arpana Ozah

int main() {
    int m, n;

    // Input matrix dimensions
    cout << "Enter the number of rows (m): ";
    cin >> m;
    cout << "Enter the number of columns (n): ";
    cin >> n;

    // Validate dimensions
    if (m <= 0 || n <= 0) {
        cout << "Matrix dimensions must be positive integers.\n";
        return 1;
    }

    // Declare a 2D array
    int matrix[100][100];  // assuming max size 100x100

    // Input matrix elements
    cout << "\nEnter the elements of the " << m << "x" << n << " matrix:\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << "Element [" << i << "][" << j << "]: ";
            cin >> matrix[i][j];
        }
    }

    // Output the matrix
    cout << "\nThe matrix is:\n";
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
