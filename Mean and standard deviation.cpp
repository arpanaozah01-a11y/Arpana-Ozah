#include <iostream>
#include <vector>
#include <cmath> // For sqrt()
// This code is developed by Arpana Ozah

using namespace std;

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of elements.\n";
        return 1;
    }

    vector<double> numbers(n);
    double sum = 0.0;

    // Input numbers and compute sum
    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; ++i) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    // Calculate mean
    double mean = sum / n;

    // Calculate standard deviation
    double sqDiffSum = 0.0;
    for (int i = 0; i < n; ++i) {
        sqDiffSum += pow(numbers[i] - mean, 2);
    }

    double stdDeviation = sqrt(sqDiffSum / n); // For population SD

    // Output results
    cout << "\nMean = " << mean << endl;
    cout << "Standard Deviation = " << stdDeviation << endl;

    return 0;
}
