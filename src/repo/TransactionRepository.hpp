// TransactionRepository.hpp
// This file defines the TransactionRepository class, which manages a collection of Transaction objects. It provides
// methods to add, remove, find, and retrieve transactions, as well as save them to a CSV file. The class ensures
// proper memory management by cleaning up allocated memory for transactions when they are removed or when the repository is destroyed.
//author: Krajcovic
// Date: 2026-13-06

#pragma once
#include <string>
#include <vector>
#include "../model/Transaction.hpp"

class TransactionRepository {
    private:
        std::vector<Transaction*> transactions_; // Vector to store pointers to Transaction objects
        int nextId_; // Variable to keep track of the next ID to assign to a new transaction


    public:
        TransactionRepository(); // Constructor to initialize the repository
        ~TransactionRepository(); // Destructor to clean up allocated memory
        void add(Transaction* transaction); // Method to add a new transaction to the repository
        bool remove(int id); // Method to remove a transaction by its ID
        Transaction* findById(int id) const; // Method to find a transaction by its ID
        const std::vector<Transaction*>& getAll() const; // Method to get and display all transactions in the repository
        void saveToCSV(const std::string& filename) const; // Method to save all transactions to a CSV file
};


