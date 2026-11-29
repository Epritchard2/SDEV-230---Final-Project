#include <iostream>
#include "Expense.h"

using namespace std;

void Expense::setDescription(string value) {
    description = value;
}

void Expense::setCategory(string value) {
    category = value;
}

string Expense::getDescription() const {
    return description;
}

string Expense::getCategory() const {
    return category;
}

void Expense::printInfo() const {
    cout << description << " (" << category << "): $"
         << amount << endl;
}