#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountHolderName;
    string accountNumber;
    double accountBalance;

public:
    // Constructor to initialize attributes and display creation message
    BankAccount(string name, string accNum, double balance) {
        accountHolderName = name;
        accountNumber = accNum;
        accountBalance = balance;
        cout << "Account successfully created" << endl;
    }

    // Member function to display account details
    void displayAccount() {
        cout << "\n--- Bank Account Details ---" << endl;
        cout << "Holder Name: " << accountHolderName << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: $" << accountBalance << endl;
    }

    // Destructor to display a cleanup message when the object is destroyed
    ~BankAccount() {
        cout << "Account closed successfully" << endl;
    }
};

int main() {
    // Creating an object of the class
    BankAccount myAccount("Alice Smith", "ACC123456", 1500.50);

    // Displaying account details
    myAccount.displayAccount();

    return 0;
}