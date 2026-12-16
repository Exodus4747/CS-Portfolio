#include "InvestmentCalculator.h"

#include <cmath>
#include <iomanip>
#include <ostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {
constexpr int MONTHS_PER_YEAR = 12;
constexpr double PERCENT_DIVISOR = 100.0;

std::string formatMoney(double t_amount) {
    std::ostringstream money;
    money << std::fixed << std::setprecision(2) << t_amount;
    std::string formatted = money.str();
    const std::size_t decimalPoint = formatted.find('.');
    for (std::size_t position = decimalPoint; position > 3; position -= 3) {
        formatted.insert(position - 3, ",");
    }
    return "$" + formatted;
}
}

InvestmentCalculator::InvestmentCalculator(std::ostream& t_output) : m_output(t_output) {}

void InvestmentCalculator::printDetails(int t_year, double t_yearEndBalance,
    double t_interestEarned) {
    m_output << std::right << std::setw(6) << t_year
             << std::setw(23) << formatMoney(t_yearEndBalance)
             << std::setw(27) << formatMoney(t_interestEarned) << '\n';
}

double InvestmentCalculator::calculateBalanceWithoutMonthlyDeposit(
    double t_initialInvestment, double t_interestRate, int t_numberOfYears) {
    return calculateBalance(t_initialInvestment, 0.0, t_interestRate, t_numberOfYears);
}

double InvestmentCalculator::balanceWithMonthlyDeposit(double t_initialInvestment,
    double t_monthlyDeposit, double t_interestRate, int t_numberOfYears) {
    return calculateBalance(t_initialInvestment, t_monthlyDeposit,
        t_interestRate, t_numberOfYears);
}

double InvestmentCalculator::calculateBalance(double t_initialInvestment,
    double t_monthlyDeposit, double t_interestRate, int t_numberOfYears) {
    if (!std::isfinite(t_initialInvestment) || t_initialInvestment <= 0.0 ||
        !std::isfinite(t_monthlyDeposit) || t_monthlyDeposit < 0.0 ||
        !std::isfinite(t_interestRate) || t_interestRate < 0.0 ||
        t_numberOfYears <= 0) {
        throw std::invalid_argument("Investment values must be valid and nonnegative.");
    }

    double balance = t_initialInvestment;
    const double monthlyRate = t_interestRate / PERCENT_DIVISOR / MONTHS_PER_YEAR;

    for (int year = 1; year <= t_numberOfYears; ++year) {
        double interestEarnedThisYear = 0.0;
        for (int month = 0; month < MONTHS_PER_YEAR; ++month) {
            // The functional requirements add the deposit before calculating interest.
            const double openingPlusDeposit = balance + t_monthlyDeposit;
            const double monthlyInterest = openingPlusDeposit * monthlyRate;
            balance = openingPlusDeposit + monthlyInterest;
            interestEarnedThisYear += monthlyInterest;

            if (!std::isfinite(balance) || !std::isfinite(interestEarnedThisYear)) {
                throw std::overflow_error("The projected balance is too large to display.");
            }
        }
        printDetails(year, balance, interestEarnedThisYear);
    }
    return balance;
}
