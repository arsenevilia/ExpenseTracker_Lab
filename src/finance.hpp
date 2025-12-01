#pragma once

#include <string>
#include <vector>

namespace finance {

    struct Record {
        std::string category;
        double amount;
    };
    
    void addExpense(const std::string& category, double amount);

    void showReport();

}