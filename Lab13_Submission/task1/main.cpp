#include <iostream>
#include "banner.h"
#include "fee.h"
#include "receipt.h"
using namespace std;

int main()
{
    showBanner();

    int hours;
    cout << "Hours parked: ";
    cin >> hours;

    int amount = calculateFee(hours);

    cout << "Parking fee: Rs. " << amount << endl;
    printReceipt(hours, amount);

    return 0;
}
