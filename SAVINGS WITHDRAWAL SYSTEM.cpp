#include <iostream>
using namespace std;

int main() {
    double balance, withdrawal;

    cout << "Enter account balance: ";
    cin >> balance;

    while (balance > 0) {
        cout << "\nCurrent balance: " << balance << endl;
        cout << "Enter withdrawal amount (0 to exit): ";
        cin >> withdrawal;

        if (withdrawal == 0)
            break;

        if (withdrawal > balance) {
            cout << "Insufficient funds. Withdrawal denied." << endl;
            break;
        }

        balance -= withdrawal;
        cout << "Remaining balance: " << balance << endl;

        if (balance == 0) {
            cout << "Balance is zero. No more withdrawals possible." << endl;
            break;
        }
    }

    cout << "\nThank you for banking with us." << endl;

    return 0;
}