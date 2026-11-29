#include <iostream>
#include "Income.h"

using namespace std;

void Income::printInfo() const {
    cout << "Monthly Income: $" << amount << endl;
}