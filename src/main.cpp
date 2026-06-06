// main.cpp
// This file contains the main function that demonstrates the usage of the Category class.
// It creates a vector of Category objects, populates it with sample data, and displays each
// category on the console.
//author: Krajcovic
// Date: 2026-06-06


#include "model/category.hpp"
#include <iostream>
#include <vector>



int main()
{

    std::vector<Category> categories;

    categories.push_back(Category(1, "Work", "Red"));
    categories.push_back(Category(2, "Personal", "Blue"));
    categories.push_back(Category(3, "Hobby", "Green"));

    for (const auto& category : categories)
    {
        category.display();
    }


    return 0;
}