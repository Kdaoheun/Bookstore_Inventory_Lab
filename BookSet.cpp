#include "BookSet.h"
#include <iostream>


BookSet::BookSet(std::string t, double p, std::string a, std::string i, int v)
    : Book(t, p, a, i), volume(v){}

void BookSet::printDetails() {
    std::cout << "Type: BOOKSET" << std::endl;
    std::cout << "Title: " << title << " | Price: $" << price << std::endl;
    std::cout << "Author: " << author << " | ISBN: " << isbn << std::endl;
    std::cout << "-----------------------------" << std::endl;
}