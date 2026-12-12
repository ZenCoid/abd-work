#include <iostream>
#include "validator.h"

using namespace std;

int main()
{
    char password[100];

    cout << "Enter your password: ";
    cin.getline(password, 100);

    if (isStrongPassword(password))
    {
        cout << "Strong password" << endl;
    }
    else
    {
        cout << "Weak password" << endl;
    }

    return 0;
}