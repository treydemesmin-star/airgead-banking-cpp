#ifndef AIRGEAD_BANKING_INVESTMENTREPORT_H_
#define AIRGEAD_BANKING_INVESTMENTREPORT_H_

#include <vector>
#include "InvestmentData.h"
#include "YearlyReport.h"

// InvestmentReport is focused purely on printing nice, readable tables to the console.
class InvestmentReport {
public:
    // Show the user what they typed in before running the calculations.
    void displayInputSummary(const InvestmentData& t_data) const;

    // Print the yearly table when there are no monthly deposits.
    void displayReportWithoutDeposits(const std::vector<YearlyReport>& t_results) const;

    // Print the yearly table when monthly deposits are included.
    void displayReportWithDeposits(const std::vector<YearlyReport>& t_results) const;

private:
    // Pause so the user has time to read a screen of text.
    void waitForUser() const;
};

#endif // AIRGEAD_BANKING_INVESTMENTREPORT_H_

