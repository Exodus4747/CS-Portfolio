#include "BankingApp.h"

#include "InvestmentCalculator.h"

#include <cmath>
#include <iomanip>
#include <istream>
#include <limits>
#include <ostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace {
constexpr int MAX_YEARS = 1000;

bool parseDouble(const std::string& t_text, double& t_result) {
    std::istringstream parser(t_text);
    if (!(parser >> t_result)) return false;
    parser >> std::ws;
    return parser.eof() && std::isfinite(t_result);
}
}

BankingApp::BankingApp(std::istream& t_input, std::ostream& t_output)
    : m_input(t_input), m_output(t_output) {}

double BankingApp::readAmount(const std::string& t_label, bool t_allowZero) {
    for (;;) {
        m_output << t_label;
        std::string text;
        if (!std::getline(m_input, text)) {
            throw std::runtime_error("Input ended before the form was complete.");
        }

        double value = 0.0;
        if (parseDouble(text, value) && (value > 0.0 || (t_allowZero && value == 0.0))) {
            return value;
        }
        m_output << "Please enter " << (t_allowZero ? "zero or a positive" : "a positive")
                 << " number.\n";
    }
}

int BankingApp::readYears() {
    for (;;) {
        m_output << "Number of Years: ";
        std::string text;
        if (!std::getline(m_input, text)) {
            throw std::runtime_error("Input ended before the form was complete.");
        }

        std::istringstream parser(text);
        int years = 0;
        parser >> years;
        if (!parser.fail()) {
            parser >> std::ws;
            if (parser.eof() && years >= 1 && years <= MAX_YEARS) {
                return years;
            }
        }
        m_output << "Please enter a whole number of years from 1 to "
                 << MAX_YEARS << ".\n";
    }
}

bool BankingApp::readAgain() {
    for (;;) {
        m_output << "\nTry another scenario? (Y/N): ";
        std::string answer;
        if (!std::getline(m_input, answer)) return false;
        if (answer == "Y" || answer == "y") return true;
        if (answer == "N" || answer == "n") return false;
        m_output << "Please enter Y or N.\n";
    }
}

void BankingApp::showReportHeader(const std::string& t_title) {
    m_output << "\n" << t_title << "\n"
             << "=========================================================\n"
             << std::right << std::setw(6) << "Year"
             << std::setw(23) << "Year End Balance"
             << std::setw(27) << "Year End Earned Interest" << "\n"
             << "---------------------------------------------------------\n";
}

void BankingApp::run() {
    InvestmentCalculator calculator(m_output);
    bool again = true;
    while (again) {
        m_output << "\n***************************************\n"
                 << "** Airgead Banking Investment Tool **\n"
                 << "***************************************\n";

        const double initialInvestment = readAmount("Initial Investment Amount: $", false);
        const double monthlyDeposit = readAmount("Monthly Deposit: $", true);
        const double annualInterest = readAmount("Annual Interest (%): ", true);
        const int years = readYears();

        m_output << "\nPress Enter to view your reports...";
        std::string ignored;
        if (!std::getline(m_input, ignored)) {
            throw std::runtime_error("Input ended before the reports could be displayed.");
        }

        showReportHeader("Balance and Interest Without Additional Monthly Deposits");
        calculator.calculateBalanceWithoutMonthlyDeposit(initialInvestment,
            annualInterest, years);

        showReportHeader("Balance and Interest With Additional Monthly Deposits");
        calculator.balanceWithMonthlyDeposit(initialInvestment, monthlyDeposit,
            annualInterest, years);

        again = readAgain();
    }
    m_output << "Thank you for using Airgead Banking.\n";
}
