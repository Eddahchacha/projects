#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name : " << name << endl;
        cout << "Age  : " << age << endl;
    }
};

class Student : public Person {
private:
    string admissionNo;
    string studentClass;

public:
    void inputStudent() {
        inputPerson();
        cin.ignore();
        cout << "Enter admission number: ";
        getline(cin, admissionNo);
        cout << "Enter class: ";
        getline(cin, studentClass);
    }

    void displayStudent() {
        cout << "\n--- Student Details ---\n";
        displayPerson();
        cout << "Admission No.: " << admissionNo << endl;
        cout << "Class        : " << studentClass << endl;
    }
};

int main() {
    Student student;
    student.inputStudent();
    student.displayStudent();
    return 0;
}