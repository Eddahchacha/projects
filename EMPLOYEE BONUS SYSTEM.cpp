#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    double basicSalary, bonus, totalSalary;

    for (int i = 1; i <= 5; i++) {
        cout << "\n--- Employee " << i << " ---\n";
        cout << "Enter employee name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter basic salary: ";
        cin >> basicSalary;

        bonus = 0.05 * basicSalary;
        totalSalary = basicSalary + bonus;

        cout << "Name         : " << name << endl;
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "Bonus        : " << bonus << endl;
        cout << "Total Salary : " << totalSalary << endl;
    }

    return 0;
}