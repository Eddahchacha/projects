#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    virtual double calculateSalary() = 0;

    void displayDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID  : " << staffID << endl;
    }

    virtual ~MedicalStaff() {}
};

class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double basic, double allow) {
        staffName = name;
        staffID = id;
        basicSalary = basic;
        allowance = allow;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double basic, double overtime) {
        staffName = name;
        staffID = id;
        basicSalary = basic;
        overtimePay = overtime;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    MedicalStaff *staff;

    Doctor doctor("Dr. Alice", "D001", 80000, 15000);
    Nurse nurse("Nurse Bob", "N001", 40000, 5000);

    staff = &doctor;
    cout << "\n--- Doctor Details ---\n";
    staff->displayDetails();
    cout << "Salary: " << staff->calculateSalary() << endl;

    staff = &nurse;
    cout << "\n--- Nurse Details ---\n";
    staff->displayDetails();
    cout << "Salary: " << staff->calculateSalary() << endl;

    return 0;
}