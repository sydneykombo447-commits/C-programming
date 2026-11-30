#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string bookTitle;
    char choice;

    // Open file in append mode so existing records are preserved
    ofstream outFile("borrowed_books.txt", ios::app);

    if (!outFile) {
        cerr << "Error: Could not open borrowed_books.txt" << endl;
        return 1;
    }

    do {
        cout << "Enter the title of the borrowed book: ";
        getline(cin, bookTitle);

        outFile << bookTitle << endl;
        cout << "Confirmation: \"" << bookTitle << "\" has been successfully stored." << endl;

        cout << "Do you want to add another book? (y/n): ";
        cin >> choice;
        cin.ignore(); // Clear the newline character from the input buffer

    } while (choice == 'y' || choice == 'Y');

    outFile.close();
    return 0;
}