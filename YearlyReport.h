#ifndef AIRGEAD_BANKING_YEARLYREPORT_H_
#define AIRGEAD_BANKING_YEARLYREPORT_H_

// YearlyReport holds one row of the output table:
// the year number, the ending balance, and the total interest earned that year.
struct YearlyReport {
    int year;
    double yearEndBalance;
    double yearEndInterest;
};

#endif // AIRGEAD_BANKING_YEARLYREPORT_H_

