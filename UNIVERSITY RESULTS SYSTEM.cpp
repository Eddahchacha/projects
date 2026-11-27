#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct StudentRecord {
    char name[50];
    char regNo[20];
    double totalMarks;
};

int main() {
    ifstream file("results.dat", ios::binary);

    if (!file) {
        cout << "Error opening file results.dat" << endl;
        return 1;
    }

    StudentRecord record;

    cout << "--- Student Results ---\n";
    while (file.read(reinterpret_cast<char*>(&record), sizeof(record))) {
        cout << "Name        : " << record.name << endl;
        cout << "Reg. Number : " << record.regNo << endl;
        cout << "Total Marks : " << record.totalMarks << endl;
        cout << "------------------------\n";
    }

    file.close();
    return 0;
}