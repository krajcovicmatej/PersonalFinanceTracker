// Income.hpp
// This file defines the Income class, which represents an income transaction. The Income class inherits from
// the Transaction class and adds an additional attribute for the source of the income. It provides methods to
// display the income details and get the type of the transaction.
//Author: Krajcovic
// Date: 2026-09-06

#pragma once
#include <string>
#include "category.hpp"
#include "Transaction.hpp"

class Income : public Transaction {
    
private:
    std::string source_;

public:
    Income(int id, double amount, const std::string& description,
           const std::string& date, const Category& category,
           const std::string& source);

    void display() const override;

    std::string getType() const override;

    std::string getSource() const;
};

