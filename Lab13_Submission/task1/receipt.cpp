#include <iostream>
#include "receipt.h"

using namespace std;

void printReceipt(int hours, int amount)
{
    cout << "\n----- RECEIPT -----" << endl;
    cout << "Hours parked : " << hours << endl;
    cout << "Amount paid : Rs. " << amount << endl;
    cout << "-------------------" << endl;
}
