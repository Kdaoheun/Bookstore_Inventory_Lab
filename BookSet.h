#ifndef BOOKSET_H
#define BOOKSET_H

#include "Book.h"

class BookSet : public Book {
private:
    int volume;

public:
    BookSet(std::string t, double p, std::string a, std::string i, int v);
    void printDetails() override;
};

#endif