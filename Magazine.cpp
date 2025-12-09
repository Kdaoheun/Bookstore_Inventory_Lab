#include "Magazine.h"
#include <iostream>


Magazine::Magazine(std::string title,double price, std::string month, int issueNum)
    : PrintedMedia(title, price), month(month), issueNum(issueNum) {}



void Magazine::printDetails() {
    std::cout << "Type: MAGAZINE" << std::endl;
    std::cout << "Title: " << title << " | Price: $" << price << std::endl;
    std::cout << "Month: " << month << " | Issue: " << issueNum << std::endl;
    std::cout << "-----------------------------" << std::endl;
}