#include <iostream>
#include <string>
using namespace std;

int main() {
    const string USERNAME = "admin";
    const string PASSWORD = "pass123";
    string inputUser, inputPass;

    do {
        cout << "\nEnter username: ";
        cin >> inputUser;
        cout << "Enter password: ";
        cin >> inputPass;

        if (inputUser == USERNAME && inputPass == PASSWORD) {
            cout << "Access Granted" << endl;
            break;
        } else {
            cout << "Incorrect credentials, try again" << endl;
        }
    } while (true);

    return 0;
}