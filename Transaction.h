#ifndef TRANSACTION_H
#define TRANSACTION_H

class Transaction {
protected:
    double amount;

public:
    Transaction();
    void setAmount(double value);
    double getAmount() const;
    virtual void printInfo() const;
};

#endif