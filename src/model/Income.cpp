// Income.hpp
// This file defines the Income class, which represents an income transaction. The Income class inherits from
// the Transaction class and adds an additional attribute for the source of the income. It provides methods
// to display the income details and get the type of the transaction.
//Author: Krajcovic
// Date: 2026-09-06

#include "Income.hpp"
#include <iostream>

Income::Income(int id, double amount, const std::string& description,
         const std::string& date, const Category& category,
         const std::string& source) : Transaction(id, amount, description, date, category), source_(source) {};

void Income::display() const {
    std::cout << "[INCOME] " << description << " | " << amount << " | " << date << " | Source: " << source_ << "\n";
}

std::string Income::getType() const {
    return "income";
}

std::string Income::getSource() const {
    return source_;
}

