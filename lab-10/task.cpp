#include <iostream>
#include <limits>
#include <string>

using namespace std;

class LibraryBook {
private:
    int availableCopies;

public:
    string title; 
    string author;
    long ISBN;

    void setCopies(int copies) {
        if (copies >= 0) {
            availableCopies = copies;
        } else {
            availableCopies = 0;
            cout << "Invalid copy count entered. Defaulting to 0 copies.\n";
        }
    }

    int getCopies() {
        return availableCopies;
    }

    void displayDetails() {
        cout << "\n--- Library Book Details ---\n";
        cout << "Title           : " << title << "\n";
        cout << "Author          : " << author << "\n";
        cout << "ISBN            : " << ISBN << "\n";
        cout << "Available Copies: " << getCopies() << "\n";
    }
};

int main() {
    LibraryBook book;
    int copiesInput;

    cout << "Enter book title: ";
    getline(cin, book.title);

    cout << "Enter author name: ";
    getline(cin, book.author);

    cout << "Enter ISBN number: ";
    cin >> book.ISBN;

    cout << "Enter number of available copies: ";
    cin >> copiesInput;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    book.setCopies(copiesInput);

    book.displayDetails();

    return 0;
}