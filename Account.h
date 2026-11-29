#ifndef ACCOUNT_H
#define ACCOUNT_H

#include <vector>
#include "Income.h"
#include "Expense.h"

using namespace std;

class Account {
private:
    Income monthlyIncome;
    vector<Expense> expenses;

public:
    Account();

    void setIncome(double income);
    double getIncome() const;

    void addExpense(const Expense& expense);
    double getTotalExpenses() const;
    double getCategoryExpenses(string category) const;
    double getRemainingBalance() const;

    void displayExpenses() const;
};

#endif