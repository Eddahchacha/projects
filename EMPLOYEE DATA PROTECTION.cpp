#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    string name;
    string employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter employee ID: ";
        getline(cin, employeeID);
        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() {
        cout << "\n--- Employee Details ---\n";
        cout << "Name         : " << name << endl;
        cout << "Employee ID  : " << employeeID << endl;
        cout << "Basic Salary : " << basicSalary << endl;
        cout << "Net Salary   : " << calculateSalary() << endl;
    }
};

int main() {
    Employee employee;
    employee.setEmployeeDetails();
    employee.displayEmployeeDetails();
    return 0;
}