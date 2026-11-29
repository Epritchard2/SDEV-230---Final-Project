#ifndef EXPENSE_H
#define EXPENSE_H

#include <string>
#include "Transaction.h"

using namespace std;

class Expense : public Transaction {
private:
    string description;
    string category;

public:
    void setDescription(string value);
    void setCategory(string value);

    string getDescription() const;
    string getCategory() const;

    void printInfo() const;
};

#endif