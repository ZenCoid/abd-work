#include <iostream>
using namespace std;

int main()
{
    bool networkReady = true;
    long long retries = 0;

    for (int photo = 1; photo <= 5; photo++)
    {
        cout << "Uploading photo " << photo << "..." << endl;

        if (photo == 3)
        {
            networkReady = false; // the connection drops
        }

        while (!networkReady)
        {
            retries++;
        }
    }

    cout << "All photos uploaded." << endl;
    return 0;
}