#include "InvestmentData.h"

// Default everything to zero so there are no wild values floating around.
InvestmentData::InvestmentData()
    : m_initialInvestment(0.0),
    m_monthlyDeposit(0.0),
    m_annualInterestRate(0.0),
    m_numberOfYears(0) {
}

void InvestmentData::setInitialInvestment(double t_initialInvestment) {
    m_initialInvestment = t_initialInvestment;
}

void InvestmentData::setMonthlyDeposit(double t_monthlyDeposit) {
    m_monthlyDeposit = t_monthlyDeposit;
}

void InvestmentData::setAnnualInterestRate(double t_annualInterestRate) {
    m_annualInterestRate = t_annualInterestRate;
}

void InvestmentData::setNumberOfYears(int t_numberOfYears) {
    m_numberOfYears = t_numberOfYears;
}

double InvestmentData::getInitialInvestment() const {
    return m_initialInvestment;
}

double InvestmentData::getMonthlyDeposit() const {
    return m_monthlyDeposit;
}

double InvestmentData::getAnnualInterestRate() const {
    return m_annualInterestRate;
}

int InvestmentData::getNumberOfYears() const {
    return m_numberOfYears;
}
