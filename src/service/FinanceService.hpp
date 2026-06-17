// FinanceService.hpp
// This file defines the FinanceService class, which provides high-level operations for managing financial transactions.
// The FinanceService class interacts with the TransactionRepository to perform actions such as adding income and expenses,
// calculating balances, and generating summaries. It serves as a service layer that abstracts away the details of transaction management and provides a clean interface for the main application logic.
//Author: Krajcovic
// Date: 2026-15-06



#pragma once
#include "../repo/TransactionRepository.hpp"
#include <string>
#include <vector>
#include <map>

class FinanceService {
    private:
        TransactionRepository& repo_; // Repository to manage transactions

    public:
        FinanceService(TransactionRepository& repo); // Constructor to initialize the finance service
     
    //methods
    void addIncome(double amount, const std::string& description, const std::string& date, const Category& category, const std::string& source);
    void addExpense(double amount, const std::string& description, const std::string& date, const Category& category, bool isRecurring);
    double getBalance() const;
    double getTotalIncome() const;
    double getTotalExpenses() const;
    void saveToCSV(const std::string& filename) const;
    std::vector<Transaction*> getAllTransactions() const;
    std::vector<Transaction*> getByCategory(const std::string& categoryName) const;
    std::map<std::string, double> getMonthlySummary() const;
    
};