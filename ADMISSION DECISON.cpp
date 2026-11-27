#include <iostream>
#include <string>
using namespace std;

int main() {
    string studentName;
    int age;
    double examScore;

    cout << "Enter student name: ";
    getline(cin, studentName);
    cout << "Enter age: ";
    cin >> age;
    cout << "Enter exam score: ";
    cin >> examScore;

    cout << "\nAdmission Decision for " << studentName << ":\n";

    if (age >= 18) {
        if (examScore >= 50)
            cout << "Admitted" << endl;
        else
            cout << "Not Admitted: Low Score" << endl;
    } else {
        cout << "Not Admitted: Underage" << endl;
    }

    return 0;
}