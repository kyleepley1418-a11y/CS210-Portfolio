/**
 * Developer:   Kyle A. Epley
 * Date:        November 29, 2026
 * Course:      CS 210: Programming Languages
 * Assignment:  Project Two - Airgead Banking App
 * File:        main.cpp
 * Purpose:     Handles UI, validation, and reports.
 */

#include "InvestmentAccount.h"
#include <iostream>
#include <string>
#include <limits>

using namespace std;

// Validates and returns a positive/zero double
double getValidDouble(
    const string& t_prompt,
    bool t_allowZero = false) {
    double value = 0.0;
    while (true) {
        cout << t_prompt;
        if (cin >> value) {
            if (t_allowZero && value >= 0.0) {
                return value;
            } else if (!t_allowZero && value > 0.0) {
                return value;
            }
        }
        cout << "Invalid input. Enter a positive "
             << "number.\n";
        cin.clear();
        cin.ignore(
            numeric_limits<streamsize>::max(), '\n');
    }
}

// Validates and returns a positive integer > 0
int getValidInt(const string& t_prompt) {
    int value = 0;
    while (true) {
        cout << t_prompt;
        if (cin >> value && value > 0) {
            return value;
        }
        cout << "Invalid input. Enter a whole "
             << "number > 0.\n";
        cin.clear();
        cin.ignore(
            numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    char continueChoice = 'y';

    while (continueChoice == 'y' ||
           continueChoice == 'Y') {
        cout << "**********************************\n";
        cout << "********** Data Input ************\n";

        double initialInvestment = getValidDouble(
            "Initial Investment Amount: $");
        double monthlyDeposit = getValidDouble(
            "Monthly Deposit: $", true);
        double annualInterest = getValidDouble(
            "Annual Interest: %");
        int numYears = getValidInt(
            "Number of years: ");

        cout << "Press any key to continue . . .";
        cin.ignore(
            numeric_limits<streamsize>::max(), '\n');
        cin.get();

        // Create object and display both reports
        InvestmentAccount userAccount(
            initialInvestment,
            monthlyDeposit,
            annualInterest,
            numYears
        );
        userAccount
            .printReportWithoutMonthlyDeposits();
        userAccount
            .printReportWithMonthlyDeposits();

        cout << "\nTest another scenario? (y/n): ";
        cin >> continueChoice;
        cout << "\n";
    }

    cout << "Thank you for using Airgead Banking."
         << " Goodbye!\n";
    return 0;
}