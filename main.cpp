#include <iostream>
#include <iomanip>
#include <string>
#include <sstream>
#include "Account.h"

using namespace std;

// Read and validate monetary input
bool readMoney(double& amount) {
    string input;
    string cleanedInput;
    int digits = 0;
    bool hasComma = false;
    bool hasDecimal = false;

    getline(cin >> ws, input);

    for (unsigned int i = 0; i < input.length(); i++) {
        char character = input.at(i);

        if (character >= '0' && character <= '9') {
            cleanedInput += character;
            digits++;
        }
        else if (character == ',') {
            if (hasDecimal || digits == 0) {
                return false;
            }

            if ((!hasComma && digits > 3) ||
                (hasComma && digits != 3)) {
                return false;
            }

            hasComma = true;
            digits = 0;
        }
        else if (character == '.') {
            if (hasDecimal || (hasComma && digits != 3)) {
                return false;
            }

            hasDecimal = true;
            cleanedInput += character;
        }
        else if (character == '-' && i == 0) {
            cleanedInput += character;
        }
        else {
            return false;
        }
    }

    if (hasComma && !hasDecimal && digits != 3) {
        return false;
    }

    stringstream converter(cleanedInput);

    if (!(converter >> amount)) {
        return false;
    }

    return converter.eof();
}

void displayBudget(const Account& account) {
    double income = account.getIncome();

    cout << "\n===== Monthly Budget =====\n";
    cout << "Monthly Income: $" << income << endl;

    cout << "\nNeeds (50%): $" << income * 0.50 << endl;
    cout << "Needs Spent: $"
         << account.getCategoryExpenses("Needs") << endl;

    cout << "\nWants (30%): $" << income * 0.30 << endl;
    cout << "Wants Spent: $"
         << account.getCategoryExpenses("Wants") << endl;

    cout << "\nSavings (20%): $" << income * 0.20 << endl;

    cout << "\nTotal Expenses: $"
         << account.getTotalExpenses() << endl;

    cout << "Remaining Balance: $"
         << account.getRemainingBalance() << endl;
}

void recordExpense(Account& account) {
    Expense expense;
    string description;
    double amount;
    int categoryChoice;

    cout << "\n===== Record Expense =====\n";

    cout << "Enter expense description: ";
    getline(cin >> ws, description);

    cout << "Enter expense amount: $";

    if (!readMoney(amount)) {
        cout << "Invalid amount.\n";
        return;
    }

    if (amount <= 0) {
        cout << "Expense must be greater than zero.\n";
        return;
    }

    cout << "\n1. Needs\n";
    cout << "2. Wants\n";
    cout << "Select expense category: ";

    if (!(cin >> categoryChoice)) {
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid category.\n";
        return;
    }

    if (categoryChoice == 1) {
        expense.setCategory("Needs");
    }
    else if (categoryChoice == 2) {
        expense.setCategory("Wants");
    }
    else {
        cout << "Invalid category.\n";
        return;
    }

    expense.setDescription(description);
    expense.setAmount(amount);

    account.addExpense(expense);

    cout << "Expense recorded successfully.\n";
}

int main() {
    Account account;
    int choice = 0;
    double income;

    cout << fixed << setprecision(2);

    while (choice != 5) {
        cout << "\n===== Budget Manager =====\n";
        cout << "1. Set Monthly Income\n";
        cout << "2. View Monthly Budget\n";
        cout << "3. Record Expense\n";
        cout << "4. View Expenses and Remaining Balance\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            if (cin.eof()) {
                break;
            }

            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid choice. Try again.\n";
            continue;
        }

        if (choice == 1) {
            cout << "Enter your monthly income after taxes: $";

            if (!readMoney(income)) {
                cout << "Invalid income.\n";
                continue;
            }

            if (income < 0) {
                cout << "Income cannot be negative.\n";
            }
            else {
                account.setIncome(income);
                cout << "Monthly income updated.\n";
            }
        }
        else if (choice == 2) {
            displayBudget(account);
        }
        else if (choice == 3) {
            recordExpense(account);
        }
        else if (choice == 4) {
            account.displayExpenses();

            cout << "\nTotal Expenses: $"
                 << account.getTotalExpenses() << endl;

            cout << "Remaining Balance: $"
                 << account.getRemainingBalance() << endl;
        }
        else if (choice == 5) {
            cout << "Goodbye!\n";
        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}