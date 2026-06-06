// category.hpp
// This file defines the Category class, which represents a category with an ID, name, and color.
// The Category class provides methods to access its attributes and display its information.
// Author: Krajcovic
// Date: 2026-06-06

#pragma once

#include <string>

class Category
{   
private:
    int id;
    std::string name;
    std::string color;

public:
    Category(int id, const std::string& name, const std::string& color);

    int getId() const;  // Get the ID of the category
    std::string getName() const; // Get the name of the category
    std::string getColor() const; // Get the color of the category

    void display() const; // Display the category on stdout
};

