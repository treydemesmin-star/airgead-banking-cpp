#ifndef AIRGEAD_BANKING_BANKINGAPP_H_
#define AIRGEAD_BANKING_BANKINGAPP_H_

#include <memory>
#include "InvestmentData.h"
#include "InvestmentCalculator.h"
#include "InvestmentReport.h"

// BankingApp wires together user input, calculations, and reporting.
// main() just creates this class and calls run(), which keeps main nice and small.
class BankingApp {
public:
    BankingApp();

    // Entry point for the console app's behavior.
    void run();

private:
    // Ask the user for all of the information we need to build an investment scenario.
    void promptForUserInput();

    InvestmentData m_investmentData;
    std::unique_ptr<InvestmentCalculator> m_calculator;
    InvestmentReport m_report;
};

#endif // AIRGEAD_BANKING_BANKINGAPP_H_
