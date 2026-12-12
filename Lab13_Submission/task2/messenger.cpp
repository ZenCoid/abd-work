#include <iostream>
#include "cipher.h"
using namespace std;

int main()
{
    char message[100];

    cout << "Enter your message: ";
    cin.getline(message, 100);

    encryptText(message);
    cout << "Encrypted: " << message << endl;

    decryptText(message);
    cout << "Decrypted: " << message << endl;

    return 0;
}
