//FinanceService.cpp
// This file implements the FinanceService class, which provides high-level operations for managing financial transactions.
// The FinanceService class interacts with the TransactionRepository to perform actions such as adding income and expenses, calculating
// balances, and generating summaries. It serves as a service layer that abstracts away the details of transaction management and provides a clean interface for the main application logic.
//Author: Krajcovic
// Date: 2026-15-06




#include "FinanceService.hpp"
#include "../model/Income.hpp"
#include "../model/Expense.hpp"
#include <iostream>

FinanceService::FinanceService(TransactionRepository& repo) : repo_(repo) {}

void FinanceService::addIncome(double amount, const std::string& description, const std::string& date, const Category& category, const std::string& source) {
    int id = repo_.getAll().size() + 1; // Generate a new ID based on the current number of transactions
    repo_.add(new Income(id, amount, description, date, category, source));
}

void FinanceService::addExpense(double amount, const std::string& description, const std::string& date, const Category& category, bool isRecurring) {
    int id = repo_.getAll().size() + 1;
    repo_.add(new Expense(id, amount, description, date, category, isRecurring));
}

double FinanceService::getBalance() const {
    double totalIncome = getTotalIncome();
    double totalExpenses = getTotalExpenses();
    return totalIncome - totalExpenses;
}

double FinanceService::getTotalIncome() const {
    double totalIncome = 0.0;
    for (const auto& transaction : repo_.getAll()) {
        if (transaction->getType() == "income") {
            totalIncome += transaction->getAmount();
        }
    }
    return totalIncome;
}

double FinanceService::getTotalExpenses() const {
    double totalExpenses = 0.0;
    for (const auto& transaction : repo_.getAll()) {
        if (transaction->getType() == "expense") {
            totalExpenses += transaction->getAmount();
        }
    }
    return totalExpenses;
}

std::vector<Transaction*> FinanceService::getByCategory(const std::string& categoryName) const {
    std::vector<Transaction*> filteredTransactions;
    for (const auto& transaction : repo_.getAll()) {
        if (transaction->getCategory().getName() == categoryName) {
            filteredTransactions.push_back(transaction);
        }
    }
    return filteredTransactions;
}

std::map<std::string, double> FinanceService::getMonthlySummary() const {
    std::map<std::string, double> monthlySummary;
    for (const auto& transaction : repo_.getAll()) {
        std::string month = transaction->getDate().substr(0, 7); // Extract the year and month (YYYY-MM)
        if (transaction->getType() == "income") {
            monthlySummary[month] += transaction->getAmount();
        } else if (transaction->getType() == "expense") {
            monthlySummary[month] -= transaction->getAmount();
        }
    }
    return monthlySummary;
}

std::vector<Transaction*> FinanceService::getAllTransactions() const {
    return repo_.getAll();
}

void FinanceService::saveToCSV(const std::string& filename) const {
    repo_.saveToCSV(filename);
}