#include <iostream>
#include <cmath>
using namespace std;

int main() {
    // prompt the user to enter the annualInterestRate
    double annualInterestRate;
    cout << "Enter the yearly interest Rate: ";
    cin >> annualInterestRate;

    // Obtaining the Monthly Interest Rate
    double monthlyInterestRate = annualInterestRate / 1200;

    // Prompt the user to enter the number of Years
    int numberOfYears;
    cout << "Enter the number of Years: ";
    cin >> numberOfYears;

    // prompt the user to enter the loan amount
    double loanAmount;
    cout << "Enter the Loan Amount: ";
    cin >> loanAmount;

    // Computing the Calculations
    double monthlyPayment = loanAmount * monthlyInterestRate / (1 - (1 / pow(1 + monthlyInterestRate, numberOfYears * 12)));
    cout << monthlyPayment << endl; // before casting 
    double totalPayment = monthlyPayment * numberOfYears * 12;
    cout << totalPayment << endl; // before casting
    monthlyPayment = static_cast<int>(monthlyPayment * 1000) / 1000.0; // After casting
    totalPayment = static_cast<int>(totalPayment * 1000) / 1000.0; // After casting

    // Displaying the Output
    cout << "The monthly payment is " << monthlyPayment << endl;
    cout << "The Total Amount is " << totalPayment << endl;

    return 0;
}