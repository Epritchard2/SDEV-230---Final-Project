#include <iostream>
#include "Account.h"

using namespace std;

Account::Account() {
    monthlyIncome.setAmount(0.0);
}

void Account::setIncome(double income) {
    monthlyIncome.setAmount(income);
}

double Account::getIncome() const {
    return monthlyIncome.getAmount();
}

void Account::addExpense(const Expense& expense) {
    expenses.push_back(expense);
}

double Account::getTotalExpenses() const {
    double total = 0.0;

    for (unsigned int i = 0; i < expenses.size(); i++) {
        total += expenses.at(i).getAmount();
    }

    return total;
}

double Account::getCategoryExpenses(string category) const {
    double total = 0.0;

    for (unsigned int i = 0; i < expenses.size(); i++) {
        if (expenses.at(i).getCategory() == category) {
            total += expenses.at(i).getAmount();
        }
    }

    return total;
}

double Account::getRemainingBalance() const {
    return getIncome() - getTotalExpenses();
}

void Account::displayExpenses() const {
    cout << "\n===== Recorded Expenses =====\n";

    if (expenses.empty()) {
        cout << "No expenses recorded.\n";
    }
    else {
        for (unsigned int i = 0; i < expenses.size(); i++) {
            expenses.at(i).printInfo();
        }
    }
}