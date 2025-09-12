#include <iostream>
using namespace std;
//This code is developed by Arpana ozah

int main() {
    double basicSalary, hra, da, otherAllowances, totalSalary;

    cout << "Enter Basic Salary: ";
    cin >> basicSalary;

    cout << "Enter HRA (House Rent Allowance): ";
    cin >> hra;

    cout << "Enter DA (Dearness Allowance): ";
    cin >> da;

    cout << "Enter Other Allowances: ";
    cin >> otherAllowances;

    // Calculate total salary
    totalSalary = basicSalary + hra + da + otherAllowances;

    cout << "\nTotal Salary = " << totalSalary << endl;

    return 0;
}
