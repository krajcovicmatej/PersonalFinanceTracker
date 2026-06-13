//TransactionRepository.cpp
// This file contains the implementation of the TransactionRepository class, which manages a collection of Transaction objects. It provides methods to add, remove, find, and retrieve transactions, as well as save them to a CSV file. The class ensures proper memory management by cleaning up allocated memory for transactions when they
//    are removed or when the repository is destroyed.
//author: Krajcovic
// Date: 2026-13-06

#include "TransactionRepository.hpp"
#include <iostream>
#include <algorithm>
#include <fstream>

TransactionRepository::TransactionRepository() : nextId_(1) {}

TransactionRepository::~TransactionRepository() {
    for (Transaction* transaction : transactions_) {
        delete transaction; // Clean up allocated memory for each transaction
    }
}

void TransactionRepository::add(Transaction* transaction) {
    transactions_.push_back(transaction);
    nextId_++;
}

bool TransactionRepository::remove(int id) {
    for (auto it = transactions_.begin(); it != transactions_.end(); ++it) {
        if ((*it)->getId() == id) {
            delete *it; // Clean up allocated memory for the transaction being removed
            transactions_.erase(it);
            return true;
        }
    }
    std::cout << "Transaction with ID " << id << " not found.\n";
    return false;
}

Transaction* TransactionRepository::findById(int id) const {
 auto it = std::find_if(transactions_.begin(), transactions_.end(),
    [id](Transaction* t) { return t->getId() == id; });

if (it != transactions_.end()) {
    return *it;
}
return nullptr;  
}   

const std::vector<Transaction*>& TransactionRepository::getAll() const {
    return transactions_;
}

void TransactionRepository::saveToCSV(const std::string& filename) const {
 std::ofstream file(filename);
    if (!file.is_open()) {
        std::cerr << "Error opening file: " << filename << "\n";
        return;
    }

    file << "id,type,amount,description,date,category\n";
    for (const Transaction* t : transactions_) {
        file << t->getId()                 << ","
             << t->getType()               << ","
             << t->getAmount()             << ","
             << t->getDescription()        << ","
             << t->getDate()               << ","
             << t->getCategory().getName() << "\n";
    }
}