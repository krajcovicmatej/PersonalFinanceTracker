// category.cpp
// This file implements the Category class, which represents a category with an ID, name, and color.
// The Category class provides methods to access its attributes and display its information.
//Author: Krajcovic
// Date: 2026-06-06


#include "category.hpp"
#include <iostream>

Category::Category(int id, const std::string& name, const std::string& color)
    : id(id), name(name), color(color) {}

int Category::getId() const
{
     return id;
}

std::string Category::getName() const
{
    return name;
}

std::string Category::getColor() const
{
    return color;
}

void Category::display() const
{
  std::cout << "[" << color << "] " << name << "\n";
}

