#include <iostream>
#include "validator.h"

using namespace std;

int main()
{
    char password[100];

    cout << "Enter your password: ";
    cin.getline(password, sizeof(password));

    cout << (isStrongPassword(password) ? "Strong password" : "Weak password") << endl;
    return 0;
}
