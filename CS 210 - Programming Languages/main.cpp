#include "BankingApp.h"

#include <exception>
#include <iostream>

int main() {
    try {
        BankingApp app(std::cin, std::cout);
        app.run();
        return 0;
    } catch (const std::exception& error) {
        std::cerr << "Unable to complete the projection: " << error.what() << '\n';
        return 1;
    }
}
