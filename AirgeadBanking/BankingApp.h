#ifndef AIRGEAD_BANKING_BANKING_APP_H_
#define AIRGEAD_BANKING_BANKING_APP_H_

#include <iosfwd>
#include <string>

class BankingApp {
public:
    BankingApp(std::istream& t_input, std::ostream& t_output);
    void run();

private:
    double readAmount(const std::string& t_label, bool t_allowZero);
    int readYears();
    bool readAgain();
    void showReportHeader(const std::string& t_title);

    std::istream& m_input;
    std::ostream& m_output;
};

#endif  // AIRGEAD_BANKING_BANKING_APP_H_
