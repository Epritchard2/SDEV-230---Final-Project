#ifndef INCOME_H
#define INCOME_H

#include "Transaction.h"

class Income : public Transaction {
public:
    void printInfo() const;
};

#endif