#include "BankingApp.h"

#include <iostream>
#include <limits>

BankingApp::BankingApp()
    : m_investmentData(),
    m_calculator(nullptr),
    m_report() {
}

void BankingApp::run() {
    // First collect input from the user.
    promptForUserInput();

    // Show a quick summary of the values they entered.
    m_report.displayInputSummary(m_investmentData);

    try {
        // Use a smart pointer instead of a raw pointer to manage calculator memory.
        m_calculator = std::make_unique<InvestmentCalculator>(m_investmentData);

        // Run both types of calculations.
        m_calculator->calculateWithoutMonthlyDeposits();
        m_calculator->calculateWithMonthlyDeposits();

        const auto& resultsWithout = m_calculator->getResultsWithoutDeposits();
        const auto& resultsWith = m_calculator->getResultsWithDeposits();

        // Print both tables to the screen.
        m_report.displayReportWithoutDeposits(resultsWithout);
        m_report.displayReportWithDeposits(resultsWith);
    }
    catch (const std::exception& ex) {
        std::cout << "An error occurred while calculating investments: " << ex.what() << std::endl;
    }
    catch (...) {
        std::cout << "An unknown error occurred while calculating investments." << std::endl;
    }
}

void BankingApp::promptForUserInput() {
    double localInitialInvestment = 0.0;
    double localMonthlyDeposit = 0.0;
    double localAnnualInterestRate = 0.0;
    int localNumberOfYears = 0;

    std::cout << "**********************************" << std::endl;
    std::cout << "********** Airgead Banking **********" << std::endl;

    std::cout << "Initial Investment Amount: ";
    std::cin >> localInitialInvestment;

    std::cout << "Monthly Deposit: ";
    std::cin >> localMonthlyDeposit;

    std::cout << "Annual Interest (as percent): ";
    std::cin >> localAnnualInterestRate;

    std::cout << "Number of Years: ";
    std::cin >> localNumberOfYears;

    if (!std::cin) {
        // Clear error flags and ignore the rest of the bad input.
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cout << "Invalid numeric input. Please restart the program and try again." << std::endl;
        return;
    }

    if (localInitialInvestment < 0 || localMonthlyDeposit < 0 ||
        localAnnualInterestRate <= 0 || localNumberOfYears <= 0) {
        std::cout << "All values must be non-negative, and interest and years must be greater than zero." << std::endl;
    }

    // Save the clean values into our data object.
    m_investmentData.setInitialInvestment(localInitialInvestment);
    m_investmentData.setMonthlyDeposit(localMonthlyDeposit);
    m_investmentData.setAnnualInterestRate(localAnnualInterestRate);
    m_investmentData.setNumberOfYears(localNumberOfYears);
}
