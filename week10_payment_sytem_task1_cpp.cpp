#include <iostream>

using namespace std;

class Payment {
public:
    // i) Accepts an integer amount for cash payment
    void processPayment(int amount) {
        cout << "--- Cash Payment ---" << endl;
        cout << "Amount: " << amount << endl;
        cout << "Final Payment Amount: " << amount << endl;
    }

    // i) Accepts two parameters (amount and transaction fee) for card payment
    void processPayment(double amount, double transactionFee) {
        cout << "\n--- Card Payment ---" << endl;
        cout << "Amount: " << amount << ", Transaction Fee: " << transactionFee << endl;
        double finalAmount = amount + transactionFee;
        // ii) Calculate and display the final payment amount
        cout << "Final Payment Amount: " << finalAmount << endl;
    }

    // i) Accepts three parameters (amount, fee, and discount) for mobile payment
    void processPayment(double amount, double transactionFee, double discount) {
        cout << "\n--- Mobile Payment ---" << endl;
        cout << "Amount: " << amount << ", Fee: " << transactionFee << ", Discount: " << discount << endl;
        double finalAmount = (amount + transactionFee) - discount;
        // ii) Calculate and display the final payment amount
        cout << "Final Payment Amount: " << finalAmount << endl;
    }
};

int main() {
    // iii) Create an object of the class and demonstrate all three types of payments
    Payment myPayment;

    myPayment.processPayment(5000);                  // Cash payment
    myPayment.processPayment(3000.0, 150.0);         // Card payment
    myPayment.processPayment(2000.0, 50.0, 20.0);    // Mobile payment

    return 0;
}