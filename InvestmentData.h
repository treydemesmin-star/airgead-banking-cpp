#ifndef AIRGEAD_BANKING_INVESTMENTDATA_H_
#define AIRGEAD_BANKING_INVESTMENTDATA_H_

// InvestmentData is a simple container for all the numbers the user types in.
// Keeping them together in one class makes it easier to pass them around.
class InvestmentData {
public:
    InvestmentData();

    // Store the starting amount the user is investing.
    void setInitialInvestment(double t_initialInvestment);

    // Store the fixed monthly amount the user wants to add.
    void setMonthlyDeposit(double t_monthlyDeposit);

    // Store the annual interest rate as a percentage (for example, 5 for 5%).
    void setAnnualInterestRate(double t_annualInterestRate);

    // Store how many years the investment will grow.
    void setNumberOfYears(int t_numberOfYears);

    // Getters so other parts of the program can safely read the values.
    double getInitialInvestment() const;
    double getMonthlyDeposit() const;
    double getAnnualInterestRate() const;
    int getNumberOfYears() const;

private:
    // Member variables use the m_ prefix to follow the style guide.
    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterestRate;
    int m_numberOfYears;
};

#endif // AIRGEAD_BANKING_INVESTMENTDATA_H_
