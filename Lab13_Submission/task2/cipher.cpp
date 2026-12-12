#include "cipher.h"

const int SHIFT = 7;

void shiftText(char text[], int shift)
{
    for (int i = 0; text[i] != '\0'; i++)
    {
        if (text[i] >= 'a' && text[i] <= 'z')
            text[i] = 'a' + (text[i] - 'a' + shift) % 26;
        else if (text[i] >= 'A' && text[i] <= 'Z')
            text[i] = 'A' + (text[i] - 'A' + shift) % 26;
    }
}

void encryptText(char text[])
{
    shiftText(text, SHIFT);
}

void decryptText(char text[])
{
    shiftText(text, 26 - SHIFT);
}
