#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    int copiesAvailable;

public:
    void inputDetails() {
        cout << "Enter book title: ";
        cin.ignore();
        getline(cin, title);
        cout << "Enter author: ";
        getline(cin, author);
        cout << "Enter number of copies available: ";
        cin >> copiesAvailable;
    }

    void borrowBook() {
        if (copiesAvailable > 0) {
            copiesAvailable--;
            cout << "Book borrowed successfully." << endl;
        } else {
            cout << "No copies available for borrowing." << endl;
        }
    }

    void displayDetails() {
        cout << "\n--- Book Details ---\n";
        cout << "Title           : " << title << endl;
        cout << "Author          : " << author << endl;
        cout << "Copies Available: " << copiesAvailable << endl;
    }
};

int main() {
    Book book;
    book.inputDetails();
    book.borrowBook();
    book.displayDetails();
    return 0;
}