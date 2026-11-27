#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ofstream file("borrowed_books.txt", ios::app);
    string title;
    char choice;

    if (!file) {
        cout << "Error opening file." << endl;
        return 1;
    }

    do {
        cout << "Enter book title: ";
        cin.ignore();
        getline(cin, title);
        file << title << endl;
        cout << "Title successfully stored." << endl;
        cout << "Add another title? (y/n): ";
        cin >> choice;
    } while (choice == 'y' || choice == 'Y');

    file.close();
    cout << "All titles saved to borrowed_books.txt" << endl;

    return 0;
}