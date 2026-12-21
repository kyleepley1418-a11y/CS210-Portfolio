/**
 * Developer:   Kyle A. Epley
 * Date:        November 29, 2026
 * Course:      CS 210: Programming Languages
 * Assignment:  Project Two - Airgead Banking App
 * File:        InvestmentAccount.cpp
 * Purpose:     Implements compound interest logic.
 */

#include "InvestmentAccount.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Default constructor
InvestmentAccount::InvestmentAccount()
    : m_initialInvestment(0.0),
      m_monthlyDeposit(0.0),
      m_annualInterestRate(0.0),
      m_numYears(0) {}

// Parameterized constructor
InvestmentAccount::InvestmentAccount(
    double t_initialInvestment,
    double t_monthlyDeposit,
    double t_annualInterestRate,
    int t_numYears)
    : m_initialInvestment(t_initialInvestment),
      m_monthlyDeposit(t_monthlyDeposit),
      m_annualInterestRate(t_annualInterestRate),
      m_numYears(t_numYears) {}

// Prints report with $0.00 monthly deposits
void InvestmentAccount::
    printReportWithoutMonthlyDeposits() const {
    cout << "\n  Balance and Interest Without "
         << "Additional Monthly Deposits\n";
    cout << "===================================="
         << "================================\n";
    cout << right << setw(6) << "Year"
         << setw(26) << "Year End Balance"
         << setw(32)
         << "Year End Earned Interest\n";
    cout << "------------------------------------"
         << "--------------------------------\n";

    calculateAndPrintRows(0.0);
}

// Prints report with recurring monthly deposits
void InvestmentAccount::
    printReportWithMonthlyDeposits() const {
    cout << "\n   Balance and Interest With "
         << "Additional Monthly Deposits\n";
    cout << "===================================="
         << "================================\n";
    cout << right << setw(6) << "Year"
         << setw(26) << "Year End Balance"
         << setw(32)
         << "Year End Earned Interest\n";
    cout << "------------------------------------"
         << "--------------------------------\n";

    calculateAndPrintRows(m_monthlyDeposit);
}

// Compounds monthly and prints yearly rows
void InvestmentAccount::calculateAndPrintRows(
    double t_depositAmount) const {
    double currentBalance = m_initialInvestment;
    int totalMonths = m_numYears * 12;
    double yearlyInterest = 0.0;
    double monthlyRate =
        (m_annualInterestRate / 100.0) / 12.0;

    cout << fixed << setprecision(2);

    for (int month = 1;
         month <= totalMonths;
         ++month) {
        double openPlusDeposit =
            currentBalance + t_depositAmount;
        double monthInterest =
            openPlusDeposit * monthlyRate;

        yearlyInterest += monthInterest;
        currentBalance =
            openPlusDeposit + monthInterest;

        // Print summary row every 12 months
        if (month % 12 == 0) {
            int currentYear = month / 12;
            cout << right << setw(6)
                 << currentYear
                 << setw(16) << "$"
                 << setw(10) << currentBalance
                 << setw(22) << "$"
                 << setw(10) << yearlyInterest
                 << "\n";
            yearlyInterest = 0.0;
        }
    }
}