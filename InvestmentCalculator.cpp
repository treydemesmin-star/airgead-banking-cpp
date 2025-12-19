#include "InvestmentCalculator.h"

InvestmentCalculator::InvestmentCalculator(const InvestmentData& t_investmentData)
    : m_investmentData(t_investmentData) {
}

void InvestmentCalculator::calculateWithoutMonthlyDeposits() {
    // Start fresh each time this is called so we don't mix old and new runs.
    m_resultsWithoutDeposits.clear();

    double currentBalance = m_investmentData.getInitialInvestment();
    double annualRate = m_investmentData.getAnnualInterestRate();
    int numberOfYears = m_investmentData.getNumberOfYears();

    // Convert the annual percentage rate into a monthly decimal rate.
    double monthlyRate = (annualRate / 100.0) / 12.0;

    for (int year = 1; year <= numberOfYears; ++year) {
        double yearlyInterest = 0.0;

        // Apply interest for each month of the year.
        for (int month = 0; month < 12; ++month) {
            double interestForMonth = currentBalance * monthlyRate;
            currentBalance += interestForMonth;
            yearlyInterest += interestForMonth;
        }

        YearlyReport report;
        report.year = year;
        report.yearEndBalance = currentBalance;
        report.yearEndInterest = yearlyInterest;

        m_resultsWithoutDeposits.push_back(report);
    }
}

void InvestmentCalculator::calculateWithMonthlyDeposits() {
    // Same idea as above but now we also add the monthly deposit before interest.
    m_resultsWithDeposits.clear();

    double currentBalance = m_investmentData.getInitialInvestment();
    double annualRate = m_investmentData.getAnnualInterestRate();
    double monthlyDeposit = m_investmentData.getMonthlyDeposit();
    int numberOfYears = m_investmentData.getNumberOfYears();

    double monthlyRate = (annualRate / 100.0) / 12.0;

    for (int year = 1; year <= numberOfYears; ++year) {
        double yearlyInterest = 0.0;

        for (int month = 0; month < 12; ++month) {
            // User adds money at the start of the month.
            currentBalance += monthlyDeposit;

            // Bank applies interest to the new balance.
            double interestForMonth = currentBalance * monthlyRate;
            currentBalance += interestForMonth;
            yearlyInterest += interestForMonth;
        }

        YearlyReport report;
        report.year = year;
        report.yearEndBalance = currentBalance;
        report.yearEndInterest = yearlyInterest;

        m_resultsWithDeposits.push_back(report);
    }
}

const std::vector<YearlyReport>& InvestmentCalculator::getResultsWithoutDeposits() const {
    return m_resultsWithoutDeposits;
}

const std::vector<YearlyReport>& InvestmentCalculator::getResultsWithDeposits() const {
    return m_resultsWithDeposits;
}
