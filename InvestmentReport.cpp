#include "InvestmentReport.h"

#include <iostream>
#include <iomanip>
#include <limits>

void InvestmentReport::displayInputSummary(const InvestmentData& t_data) const {
    std::cout << "**********************************" << std::endl;
    std::cout << "*********** Data Input ***********" << std::endl;
    std::cout << "Initial Investment Amount: $" << t_data.getInitialInvestment() << std::endl;
    std::cout << "Monthly Deposit: $" << t_data.getMonthlyDeposit() << std::endl;
    std::cout << "Annual Interest: %" << t_data.getAnnualInterestRate() << std::endl;
    std::cout << "Number of Years: " << t_data.getNumberOfYears() << std::endl;
    std::cout << "Press any key to continue..." << std::endl;

    waitForUser();
}

void InvestmentReport::displayReportWithoutDeposits(const std::vector<YearlyReport>& t_results) const {
    std::cout << std::endl;
    std::cout << "****************************************" << std::endl;
    std::cout << " Balance and Interest Without Additional" << std::endl;
    std::cout << "            Monthly Deposits            " << std::endl;
    std::cout << "****************************************" << std::endl;

    // Column headers to match the project samples.
    std::cout << std::left << std::setw(8) << "Year"
        << std::setw(20) << "Year End Balance"
        << std::setw(25) << "Year End Earned Interest" << std::endl;

    std::cout << std::fixed << std::setprecision(2);

    for (const auto& report : t_results) {
        std::cout << std::left << std::setw(8) << report.year
            << "$ " << std::setw(18) << report.yearEndBalance
            << "$ " << std::setw(23) << report.yearEndInterest
            << std::endl;
    }
}

void InvestmentReport::displayReportWithDeposits(const std::vector<YearlyReport>& t_results) const {
    std::cout << std::endl;
    std::cout << "****************************************" << std::endl;
    std::cout << "  Balance and Interest With Additional  " << std::endl;
    std::cout << "            Monthly Deposits            " << std::endl;
    std::cout << "****************************************" << std::endl;

    std::cout << std::left << std::setw(8) << "Year"
        << std::setw(20) << "Year End Balance"
        << std::setw(25) << "Year End Earned Interest" << std::endl;

    std::cout << std::fixed << std::setprecision(2);

    for (const auto& report : t_results) {
        std::cout << std::left << std::setw(8) << report.year
            << "$ " << std::setw(18) << report.yearEndBalance
            << "$ " << std::setw(23) << report.yearEndInterest
            << std::endl;
    }
}

void InvestmentReport::waitForUser() const {
    // Flush any leftover characters in the input buffer, then wait for a key press.
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::cin.get();
}
