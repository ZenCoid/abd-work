#include "receipt.h"
#include <iostream>

using namespace std;

void printReceipt(int hours, int amount)
{
    const char* line = "-------------------";

    cout << "\n----- RECEIPT -----\n";
    cout << "Hours parked : " << hours << "\n";
    cout << "Amount paid  : Rs. " << amount << "\n";
    cout << line << "\n";
}