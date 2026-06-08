// Transaction.hpp
// This file defines the Transaction class, which represents a financial transaction with an ID, description, amount, date, and category. The Transaction class is an abstract base class that provides methods to access
// its attributes and pure virtual functions to display its information and get its type. Derived classes will implement the specific types of transactions (e.g., Income, Expense).
//Author: Krajcovic
// Date: 2026-08-06 

#pragma once
#include <string>
#include "category.hpp"

class Transaction
{
    protected:
        int id;
        std::string description;
        double amount;
        std::string date;
        Category category;

         Transaction(int id, const std::string& description, double amount, const std::string& date, const Category& category);


    public:

        virtual ~Transaction() = default; // Virtual destructor for proper cleanup of derived classes

        virtual void display() const = 0;// Pure virtual function to display the transaction details
        virtual std::string getType() const = 0; // Pure virtual function to get the type of the transaction

        int getId() const; // Get the ID of the transaction
        std::string getDescription() const; // Get the description of the transaction
        double getAmount() const; // Get the amount of the transaction
        std::string getDate() const; // Get the date of the transaction
        Category getCategory() const; // Get the category of the transaction


};