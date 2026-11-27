#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    string admissionNo;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter admission number: ";
        getline(cin, admissionNo);
        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;
        cout << "Enter payment amount: ";
        cin >> payment;
        if (payment > 0 && payment <= feeBalance)
            feeBalance -= payment;
        else if (payment > feeBalance)
            cout << "Payment exceeds balance. Paying full balance." << endl,
            feeBalance = 0;
        else
            cout << "Invalid payment amount." << endl;
    }

    void displayStatus() {
        cout << "\n--- Student Fee Status ---\n";
        cout << "Name         : " << name << endl;
        cout << "Admission No.: " << admissionNo << endl;
        cout << "Fee Balance  : " << feeBalance << endl;
    }
};

int main() {
    Student student;
    student.inputStudentData();
    student.makePayment();
    student.displayStatus();
    return 0;
}