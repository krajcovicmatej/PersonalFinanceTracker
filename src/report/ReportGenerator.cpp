




#include "ReportGenerator.hpp"
#include <iostream>
#include <iomanip>


ReportGenerator::ReportGenerator(FinanceService& service) : service_(service) {}


void ReportGenerator::printSummary() const {
    double totalIncome   = service_.getTotalIncome();
    double totalExpenses = service_.getTotalExpenses();
    double balance       = service_.getBalance();

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "================================\n";
    std::cout << "       FINANCE TRACKER\n";
    std::cout << "================================\n";
    std::cout << "Total Income:  " << std::setw(10) << totalIncome   << " EUR\n";
    std::cout << "Total Expenses:" << std::setw(10) << totalExpenses << " EUR\n";
    std::cout << "Balance:       " << std::setw(10) << balance       << " EUR\n";
    std::cout << "================================\n";
}

void ReportGenerator::printMonthlySummary() const {
    auto summary = service_.getMonthlySummary();

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "=== Monthly Summary ===\n";
    for (const auto& entry : summary) {
        std::cout << entry.first << ": " << std::setw(10) << entry.second << " EUR\n";
    }
    std::cout << "=======================\n";
}

void ReportGenerator::printCategorySummary(const std::string& categoryName) const {
    auto transactions = service_.getByCategory(categoryName);

    std::cout << "=== Category: " << categoryName << " ===\n";
    for (const Transaction* t : transactions) {
        t->display();
    }
    std::cout << "========================\n";
}

void ReportGenerator::printAllTransactions() const {
     auto transactions = service_.getAllTransactions();

    std::cout << "=== All Transactions ===\n";
    for (const Transaction* t : transactions) {
        t->display();
    }
    std::cout << "========================\n";

}
