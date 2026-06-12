// Expense.hpp
// This file defines the Expense class, which represents an expense transaction. The Expense class inherits from
// the Transaction class and adds an additional attribute for whether the expense is recurring. It provides methods
// to display the expense details and get the type of the transaction.
//Author: Krajcovic
// Date: 2026-12-06


#pragma once

#include <string>
#include "category.hpp"
#include "Transaction.hpp"



class Expense : public Transaction {
private:
    bool isRecurring;

public:
    Expense(int id, double amount, const std::string& description,
            const std::string& date, const Category& category,
            bool isRecurring_);

    void display() const override;
    std::string getType() const override;
    bool getIsRecurring() const;

};