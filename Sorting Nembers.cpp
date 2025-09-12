#include <iostream>
using namespace std;
//This code is developed by Arpana ozah

// Function to perform bubble sort in ascending order
void bubbleSortAscending(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        // Last i elements are already in place
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to perform bubble sort in descending order
void bubbleSortDescending(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] < arr[j + 1]) {
                // Swap arr[j] and arr[j + 1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Function to print the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i)
        cout << arr[i] << " ";
    cout << endl;
}

int main() {
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    if (n <= 0) {
        cout << "Number of elements must be positive.\n";
        return 1;
    }

    int arr[n];

    cout << "Enter " << n << " numbers:\n";
    for (int i = 0; i < n; ++i)
        cin >> arr[i];

    // Sort in ascending order
    bubbleSortAscending(arr, n);
    cout << "\nArray sorted in ascending order:\n";
    printArray(arr, n);

    // Sort in descending order
    bubbleSortDescending(arr, n);
    cout << "\nArray sorted in descending order:\n";
    printArray(arr, n);

    return 0;
}
