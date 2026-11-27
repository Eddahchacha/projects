#include <iostream>
using namespace std;

class Payment {
public:
    void processPayment(int amount) {
        cout << "Cash Payment - Final Amount: " << amount << endl;
    }

    void processPayment(double amount, double fee) {
        cout << "Card Payment - Final Amount: " << (amount + fee) << endl;
    }

    void processPayment(double amount, double fee, double discount) {
        cout << "Mobile Payment - Final Amount: " << (amount + fee - discount) << endl;
    }
};

int main() {
    Payment payment;
    payment.processPayment(1000);
    payment.processPayment(1000.0, 50.0);
    payment.processPayment(1000.0, 50.0, 100.0);
    return 0;
}