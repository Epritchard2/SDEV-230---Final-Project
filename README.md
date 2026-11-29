# SDEV230 Final Project - Budget Manager

This is my final project for SDEV230 at Ivy Tech Community College. I'm creating a text-based budgeting application in C++ using the 50/30/20 budgeting method.

The program divides monthly income after taxes into three categories:

- 50% for needs
- 30% for wants
- 20% for savings and additional debt payments

## Current Progress

So far, I've created a console menu that lets users enter their monthly income and view how it would be divided using the 50/30/20 method. I've also started using Object-Oriented Programming by creating an Account class to store the monthly income. The class uses separate header and implementation files.

## Running the Program

Compile the program using the following command:

powershell
clang++ main.cpp Account.cpp Transaction.cpp Income.cpp Expense.cpp -o BudgetManager.exe


Run the program:

powershell
.\BudgetManager.exe


## Future Plans

As I continue working on the project, I plan to add more classes for transactions and budget categories. I also want users to be able to enter expenses and track how much money they have remaining in each category. I eventually want a graphical user interface as well as permanent storage data.

## Development Log

November 8, 2026 - Initial Setup

Created the GitHub repository and started the C++ project in Visual Studio Code.

Created a basic console menu for navigating the application.

Added the ability to enter monthly income.

Added calculations for the 50/30/20 budgeting method.

Created the Account class using separate header and implementation files.

Added basic input validation to prevent negative income values.

Tested the application to make sure the menu and budget calculations work correctly.

## Future Updates

Additional updates will be documented here as I continue developing the application.


## Development Update - November 26, 2026

### Module 5 - Midterm Review

- Created a Transaction base class with derived Income and Expense classes.
- Expanded the Account class to manage recorded expenses.
- Added expense categorization for needs and wants.
- Implemented total expense and remaining balance calculations.
- Expanded the command-line interface.
- Implemented inheritance and member function overriding.
- Used references to reduce unnecessary object copying.
- Improved currency formatting and input validation.
- Identified and corrected an issue with monetary inputs containing commas.
- Maintained the original 50/30/20 budgeting method.


## Files

- main.cpp - Contains the menu, budget calculations, and input validation.
- Account.h - Defines the Account class.
- Account.cpp - Contains the Account class functions for managing income, expenses, and remaining balances.
- Transaction.h - Defines the Transaction base class.
- Transaction.cpp - Contains the Transaction class functions for managing transaction amounts.
- Income.h - Defines the Income class derived from Transaction.
- Income.cpp - Contains the Income class function for displaying income.
- Expense.h - Defines the Expense class derived from Transaction.
- Expense.cpp - Contains the Expense class functions for managing expense amounts, descriptions, and categories.



