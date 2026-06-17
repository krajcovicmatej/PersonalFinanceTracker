// main.cpp
// This file contains the main function that demonstrates the usage of the Category class.
// It creates a vector of Category objects, populates it with sample data, and displays each
// category on the console.
//author: Krajcovic
// Date: 2026-06-06


#include "model/category.hpp"
#include "model/Transaction.hpp"
#include "model/Income.hpp"
#include "model/Expense.hpp"
#include "repo/TransactionRepository.hpp"
#include "service/FinanceService.hpp"
#include "report/ReportGenerator.hpp"
#include <iostream>
#include <vector>


// test transaction class to test the abstract transaction class
class TestTransaction : public Transaction {
public:
    TestTransaction(int id, double amount, const std::string& description,
                    const std::string& date, const Category& category)
        : Transaction(id, amount, description, date, category) {}

    void display() const override {
        std::cout << "[TEST] " << getDescription() << " | " << getAmount() << " | " << getDate() << "\n";
    }

    std::string getType() const override {
        return "test";
    }
};



int main()
{



   // create service instance
    TransactionRepository repo;
    FinanceService service(repo);
    ReportGenerator report(service);

   // helper lambdas
   auto addIncome = [&service]() {
       double amount;
       std::string description, date, categoryName, source;

       std::cout << "Enter amount: ";
       std::cin >> amount;
       std::cin.ignore(); // Ignore the newline character left in the buffer

       std::cout << "Enter description: ";
       std::getline(std::cin, description);

       std::cout << "Enter date (YYYY-MM-DD): ";
       std::getline(std::cin, date);        

       std::cout << "Enter category name: ";
       std::getline(std::cin, categoryName);

       std::cout << "Enter source: ";
       std::getline(std::cin, source);

       Category category(1, categoryName, ""); // Assuming ID is 1 and color is empty for simplicity
       service.addIncome(amount, description, date, category, source);
   };

   auto addExpense = [&service]() {
       double amount;
       std::string description, date, categoryName;
       bool isRecurring;

       std::cout << "Enter amount: ";
       std::cin >> amount;
       std::cin.ignore(); // Ignore the newline character left in the buffer

       std::cout << "Enter description: ";
       std::getline(std::cin, description);

       std::cout << "Enter date (YYYY-MM-DD): ";
       std::getline(std::cin, date);

       std::cout << "Enter category name: ";
       std::getline(std::cin, categoryName);

       std::cout << "Is this expense recurring? (1 for Yes, 0 for No): ";
       std::cin >> isRecurring;

       Category category(1, categoryName, ""); // Assuming ID is 1 and color is empty for simplicity
       service.addExpense(amount, description, date, category, isRecurring);
   };

   auto showSummary = [&service]() {
       double totalIncome = service.getTotalIncome();
       double totalExpenses = service.getTotalExpenses();
       double balance = service.getBalance();

       std::cout << "Total Income: " << totalIncome << "\n";
       std::cout << "Total Expenses: " << totalExpenses << "\n";
       std::cout << "Balance: " << balance << "\n";
   };

   auto showMonthlySummary = [&service]() {
       auto monthlySummary = service.getMonthlySummary();
       std::cout << "=== Monthly Summary ===\n";
       for (const auto& entry : monthlySummary) {
           std::cout << entry.first << ": " << entry.second << "\n";
       }
       std::cout << "=======================\n";
   };

   auto showByCategory = [&service]() {
       std::string categoryName;
       std::cout << "Enter category name: ";
       std::getline(std::cin >> std::ws, categoryName);

       auto transactions = service.getByCategory(categoryName);
       std::cout << "=== Transactions in Category: " << categoryName << " ===\n";
       for (const Transaction* t : transactions) {
           t->display();
       }
       std::cout << "========================================\n";
   };

   auto showAllTransactions = [&service]() {
       auto transactions = service.getAllTransactions();
       std::cout << "=== All Transactions ===\n";
       for (const Transaction* t : transactions) {
           t->display();
       }
       std::cout << "========================\n";
   };

   auto saveTransactionsToCSV = [&service]() {
       std::string filename;
       std::cout << "Enter filename to save transactions (e.g., transactions.csv): ";
       std::getline(std::cin >> std::ws, filename);

       service.saveToCSV(filename);
       std::cout << "Transactions saved to " << filename << "\n";
   };

   int choice = -1;
   while (choice != 0) {
        std::cout << "================================\n";
        std::cout << "       FINANCE TRACKER\n";
        std::cout << "================================\n";
        std::cout << "1. Add Income\n";
        std::cout << "2. Add Expense\n";
        std::cout << "3. Show Summary\n";
        std::cout << "4. Show Monthly Summary\n";
        std::cout << "5. Show by Category\n";
        std::cout << "6. Show All Transactions\n";
        std::cout << "7. Save Transactions to CSV\n";
        std::cout << "0. Exit\n";
        std::cout << "================================\n";
        std::cout << "Enter your choice: " << std::endl;

        std::cin >> choice;
        std::cin.ignore(); // Ignore the newline character left in the buffer

        switch (choice) {
            case 1:
                std::cout << "Add Income selected.\n";
                addIncome();
                break;
            case 2:
                std::cout << "Add Expense selected.\n";
                // Call the function to add expense
                addExpense();
                break;
            case 3:
                std::cout << "Show Summary selected.\n";
                // Call the function to show summary
                showSummary();
                break;
            case 4:
                std::cout << "Show Monthly Summary selected.\n";
                // Call the function to show monthly summary
                showMonthlySummary();
                break;
            case 5:
                std::cout << "Show by Category selected.\n";
                // Call the function to show by category
                showByCategory();
                break;
            case 6:
                std::cout << "Show All Transactions selected.\n";
                // Call the function to show all transactions
                showAllTransactions();
                break;
            case 7:
                std::cout << "Save Transactions to CSV selected.\n";
                // Call the function to save transactions to CSV
                saveTransactionsToCSV();
                break;
            case 0:
                std::cout << "Exiting...\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }
        if (choice != 0) {
            std::cout << "Enter your choice: " << std::endl;
        }
    }



    

    return 0;
}