#include <iostream>
using namespace std;
//This code is developed by Arpana Ozah

int main() {
    int number;

    cout << "Enter a number to display its multiplication table: ";
    cin >> number;

    cout << "Multiplication table of " << number << " up to 10:\n";

    for (int i = 1; i <= 10; ++i) {
        cout << number << " x " << i << " = " << number * i << endl;
    }

    return 0;
}
