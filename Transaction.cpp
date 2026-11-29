#include <iostream>
#include "Transaction.h"

using namespace std;

Transaction::Transaction() {
    amount = 0.0;
}

void Transaction::setAmount(double value) {
    amount = value;
}

double Transaction::getAmount() const {
    return amount;
}

void Transaction::printInfo() const {
    cout << "Transaction: $" << amount << endl;
}