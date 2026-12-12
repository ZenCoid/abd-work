#include "validator.h"

bool isStrongPassword(const char password[])
{
    int length = 0;
    bool hasDigit = false;
    bool hasUpper = false;

    for (int i = 0; password[i] != '\0'; i++)
    {
        length++;

        if (password[i] >= '0' && password[i] <= '9')
        {
            hasDigit = true;
        }
        else if (password[i] >= 'A' && password[i] <= 'Z')
        {
            hasUpper = true;
        }
    }

    if (length >= 8 && hasDigit && hasUpper)
    {
        return true;
    }

    return false;
}