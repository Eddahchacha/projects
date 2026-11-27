#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

const double RATE_PER_UNIT = 50.0;

void getCustomerDetails(string &name, int &units) {
    cout << "Enter customer name: ";
    getline(cin, name);
    cout << "Enter units consumed: ";
    cin >> units;
}

double calculateBill(int units) {
    return units * RATE_PER_UNIT;
}

double applyDiscount(double bill, int units) {
    if (units > 100)
        return bill * 0.10;
    return 0.0;
}

void displayBill(string name, int units, double billBeforeDiscount,
                 double discount, double finalAmount) {
    cout << "\n========== WATER BILL ==========\n";
    cout << "Customer Name         : " << name << endl;
    cout << "Units Consumed        : " << units << endl;
    cout << "Bill Before Discount  : " << fixed << setprecision(2) << billBeforeDiscount << endl;
    cout << "Discount              : " << discount << endl;
    cout << "Final Amount Payable  : " << finalAmount << endl;
    cout << "================================\n";
}

int main() {
    string name;
    int units;
    double billBeforeDiscount, discount, finalAmount;

    getCustomerDetails(name, units);
    billBeforeDiscount = calculateBill(units);
    discount = applyDiscount(billBeforeDiscount, units);
    finalAmount = billBeforeDiscount - discount;
    displayBill(name, units, billBeforeDiscount, discount, finalAmount);

    return 0;
}