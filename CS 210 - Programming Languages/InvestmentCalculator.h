#ifndef AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_
#define AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_

#include <iosfwd>

class InvestmentCalculator {
public:
    explicit InvestmentCalculator(std::ostream& t_output);

    // Prints one row in either annual report.
    void printDetails(int t_year, double t_yearEndBalance, double t_interestEarned);

    // Returns the final balance after printing each year's results.
    double calculateBalanceWithoutMonthlyDeposit(double t_initialInvestment,
        double t_interestRate, int t_numberOfYears);
    double balanceWithMonthlyDeposit(double t_initialInvestment,
        double t_monthlyDeposit, double t_interestRate, int t_numberOfYears);

private:
    double calculateBalance(double t_initialInvestment, double t_monthlyDeposit,
        double t_interestRate, int t_numberOfYears);

    std::ostream& m_output;
};

#endif  // AIRGEAD_BANKING_INVESTMENT_CALCULATOR_H_
