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

    std::vector<Category> categories;
    categories.push_back(Category(1, "Work", "Red"));
    categories.push_back(Category(2, "Personal", "Blue"));
    categories.push_back(Category(3, "Hobby", "Green"));


    TransactionRepository repo;
    FinanceService service(repo);

    Category food(1, "Food", "red");
    Category work(2, "Work", "green");

    service.addIncome(200.0, "Salary", "2026-06-15", categories[0], "Employer");
    service.addExpense(50.0, "Groceries", "2026-06-15", categories[1], false);
    service.addExpense(500.0, "Rent",      "2026-06-15", categories[1], true);

    std::cout << "Balance: "   << service.getBalance()      << "\n";
    std::cout << "Income: "    << service.getTotalIncome()   << "\n";
    std::cout << "Expenses: "  << service.getTotalExpenses() << "\n";

    auto summary = service.getMonthlySummary();
    for (const auto& entry : summary) {
        std::cout << entry.first << ": " << entry.second << "\n";
    }
        
    /*



    //test category class
   TransactionRepository repo;
repo.add(new Income(1, 200.0, "Salary", "2026-06-13", categories[0], "Employer"));
repo.add(new Expense(2, 50.0, "Groceries", "2026-06-13", categories[1], false));

for (Transaction* t : repo.getAll()) {
    t->display();
}


repo.saveToCSV("data/transactions.csv"); //when build is not in src folder, the data folder is in the root of the project

bool removed = repo.remove(1);
std::cout << "Removed: " << (removed ? "yes" : "no") << "\n";
   

*/
   /*
   

    for (const auto& category : categories)
    {
        category.display();
    }

*/

    // test transaction instances 

/*
    Transaction* t1 = new Income(1, 100.0, "Test Transaction", "2026-08-06", categories[0], "Salary");
    Transaction* t2 = new Expense(2, 50.0, "Another Test Transaction", "2026-08-07", categories[1], false);
    t1->display();
    t2->display();

    std::cout << "\nID: "          << t1->getId()                    << "\n";
    std::cout << "Amount: "        << t1->getAmount()                << "\n";
    std::cout << "Description: "   << t1->getDescription()           << "\n";
    std::cout << "Date: "          << t1->getDate()                  << "\n";
    std::cout << "Category: "      << t1->getCategory().getName()    << "\n";

    std::cout << "\nID: "          << t2->getId()                    << "\n";
    std::cout << "Amount: "        << t2->getAmount()                << "\n";
    std::cout << "Description: "   << t2->getDescription()           << "\n";
    std::cout << "Date: "          << t2->getDate()                  << "\n";
    std::cout << "Category: "      << t2->getCategory().getName()    << "\n";

    delete t1;
    delete t2;
*/


std::vector<Transaction*> transactions;
transactions.push_back(new Income(3, 200.0, "Freelance Project", "2026-08-08", categories[2], "Freelance"));
transactions.push_back(new Expense(4, 30.0, "Groceries", "2026-08-09", categories[1], true));

for (const auto& transaction : transactions) {
    transaction->display();
    std::cout << "Type: " << transaction->getType() << "\n";
}

for (Transaction* t : transactions) {
    delete t;
}
transactions.clear();


    return 0;
}