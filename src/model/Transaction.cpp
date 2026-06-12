// Transaction.cpp
// This file implements the Transaction class, which represents a financial transaction with an ID, description,
// amount, date, and category. The Transaction class is an abstract base class that provides methods to access
// its attributes and pure virtual functions to display its information and get its type. Derived classes will
// implement the specific types of transactions (e.g., Income, Expense).
//Author: Krajcovic
// Date: 2026-08-06


#include "Transaction.hpp"



Transaction::Transaction(int id, double amount, const std::string& description, const std::string& date, const Category& category)
    : id(id), description(description), amount(amount), date(date), category(category) {}

int Transaction::getId() const
{    return id;
}

std::string Transaction::getDescription() const
{
    return description;
}

double Transaction::getAmount() const
{
    return amount;
}

std::string Transaction::getDate() const
{
    return date;
}

Category Transaction::getCategory() const
{
    return category;
}
