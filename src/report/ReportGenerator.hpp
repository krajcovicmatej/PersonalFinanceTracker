//ReportGenerator.hpp
// This file defines the ReportGenerator class, which is responsible for generating various reports based on financial
// data managed by the FinanceService. The ReportGenerator class provides methods to print summaries of income, expenses, and transactions by category, as well as a complete list of all transactions.
//author: Krajcovic
// Date: 2026-17-06




#pragma once
#include <string>
#include "../service/FinanceService.hpp"


class ReportGenerator {
    private: 
              FinanceService& service_; // Reference to the FinanceService for accessing financial data

    public:
        ReportGenerator(FinanceService& service); // Constructor to initialize the report generator with a FinanceService reference
        void printSummary() const; // Method to print a summary of the financial data
        void printMonthlySummary() const; // Method to print a summary of monthly income and expenses
        void printCategorySummary(const std::string& categoryName) const; // Method to print a summary of transactions by category
        void printAllTransactions() const; // Method to print all transactions in the repository

};