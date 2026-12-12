#include "fee.h"

int calculateFee(int hours)
{
    if (hours <= 2)
        return 0;

    int fee = (hours - 2) * 70;

    if (fee > 500)
        fee = 500;

    return fee;
}
