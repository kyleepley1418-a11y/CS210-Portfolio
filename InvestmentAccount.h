/**
 * Developer:   Kyle A. Epley
 * Date:        November 29, 2026
 * Course:      CS 210: Programming Languages
 * Assignment:  Project Two - Airgead Banking App
 * File:        InvestmentAccount.h
 * Purpose:     Declares InvestmentAccount class.
 */

#ifndef INVESTMENT_ACCOUNT_H
#define INVESTMENT_ACCOUNT_H

class InvestmentAccount {
public:
    // Constructors
    InvestmentAccount();
    InvestmentAccount(
        double t_initialInvestment,
        double t_monthlyDeposit,
        double t_annualInterestRate,
        int t_numYears
    );

    // Public reporting methods
    void printReportWithoutMonthlyDeposits() const;
    void printReportWithMonthlyDeposits() const;

private:
    // Encapsulated private state
    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterestRate;
    int m_numYears;

    // Internal helper for compounding and output
    void calculateAndPrintRows(
        double t_depositAmount) const;
};

#endif // INVESTMENT_ACCOUNT_H