#include "validator.h"

bool isStrongPassword(const char password[])
{
    int count = 0;
    bool digitFound = false;
    bool capitalFound = false;

    while (password[count] != '\0')
    {
        char current = password[count];

        if (current >= '0' && current <= '9')
            digitFound = true;

        if (current >= 'A' && current <= 'Z')
            capitalFound = true;

        count++;
    }

    return (count >= 8 && digitFound && capitalFound);
}
