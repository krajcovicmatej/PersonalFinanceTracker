// Expense.cpp
// This file implements the Expense class, which represents an expense transaction. The Expense class inherits from
// the Transaction class and adds an additional attribute for whether the expense is recurring. It provides methods
// to display the expense details and get the type of the transaction.
//Author: Krajcovic
// Date: 2026-12-06


#include "Expense.hpp"
#include <iostream>


Expense::Expense(int id, double amount, const std::string& description,
         const std::string& date, const Category& category,
         bool isRecurring_) : Transaction(id, amount, description, date, category), isRecurring(isRecurring_) {};



void Expense::display() const {
    std::cout << "[EXPENSE] " << description << " | " << amount << " | " << date << " | Recurring: " << (isRecurring ? "Yes" : "No") << "\n";
}

std::string Expense::getType() const {
    return "expense";
}

bool Expense::getIsRecurring() const {
    return isRecurring;
}

