#ifndef AIRGEAD_BANKING_INVESTMENTCALCULATOR_H_
#define AIRGEAD_BANKING_INVESTMENTCALCULATOR_H_

#include <vector>
#include "InvestmentData.h"
#include "YearlyReport.h"

// InvestmentCalculator is responsible for doing all of the math.
// It creates two sets of yearly reports: one with monthly deposits and one without.
class InvestmentCalculator {
public:
    explicit InvestmentCalculator(const InvestmentData& t_investmentData);

    // Calculate growth when only the initial investment is used (no monthly deposits).
    void calculateWithoutMonthlyDeposits();

    // Calculate growth when the user adds a fixed monthly deposit.
    void calculateWithMonthlyDeposits();

    // Expose the stored results for display.
    const std::vector<YearlyReport>& getResultsWithoutDeposits() const;
    const std::vector<YearlyReport>& getResultsWithDeposits() const;

private:
    InvestmentData m_investmentData;
    std::vector<YearlyReport> m_resultsWithoutDeposits;
    std::vector<YearlyReport> m_resultsWithDeposits;
};

#endif // AIRGEAD_BANKING_INVESTMENTCALCULATOR_H_

