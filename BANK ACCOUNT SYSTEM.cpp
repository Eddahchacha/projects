#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
    string holderName;
    string accountNumber;
    double balance;

public:
    BankAccount(string name, string accNo, double bal) {
        holderName = name;
        accountNumber = accNo;
        balance = bal;
        cout << "Account successfully created" << endl;
    }

    void displayAccount() {
        cout << "\n--- Account Details ---\n";
        cout << "Account Holder : " << holderName << endl;
        cout << "Account Number : " << accountNumber << endl;
        cout << "Balance        : " << balance << endl;
    }

    ~BankAccount() {
        cout << "Account closed successfully" << endl;
    }
};

int main() {
    BankAccount account("John Kamau", "ACC-1001", 5000.0);
    account.displayAccount();
    return 0;
}