#include <chrono>
#include <iostream>
#include <vector>
#include "PrintedMedia.h"
#include "Book.h"
#include "Magazine.h"
#include "BookSet.h"

using namespace std;

int main() {

    vector<PrintedMedia*> library;

    library.push_back(new Book("The Great Gatsby", 12.99, "F. Scott Fitzgerald", "978-0743273565"));

    library.push_back(new Magazine("National Geographic", 6.99, "August", 205));

    library.push_back(new BookSet("Harry Potter", 25.50, "J.K. Rowling", "555-12345", 1));

    library.push_back(new Magazine ("GQ",10.99, "November", 2025));


    cout << "--- BOOKSTORE INVENTORY ---" << endl;

    for (size_t i = 0; i < library.size(); i++) {
        library[i]->printDetails();
    }

    for (size_t i = 0; i < library.size(); i++) {
        delete library[i];
    }
    library.clear();

    return 0;
}