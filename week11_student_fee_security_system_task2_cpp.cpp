#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    // i) Private data members (ensuring fee balance cannot be accessed or modified directly from outside)
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // ii) inputStudentData() to input student details
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);
        cout << "Enter Admission Number: ";
        cin >> admissionNumber;
        cout << "Enter Initial Fee Balance: ";
        cin >> feeBalance;
    }

    // ii) makePayment() to reduce the fee balance when a payment is made
    void makePayment(double amount) {
        if (amount > 0) {
            feeBalance -= amount;
            cout << "Payment of " << amount << " processed successfully." << endl;
        } else {
            cout << "Invalid payment amount!" << endl;
        }
    }

    // ii) displayStatus() to show student details and remaining balance
    void displayStatus() {
        cout << "\n--- Student Fee Status ---" << endl;
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: " << feeBalance << endl;
    }
};

int main() {
    // iv) In the main function:
    // Create an object of the class
    Student studentObj;

    // Input student details
    studentObj.inputStudentData();

    // Process a fee payment (e.g., paying 5000)
    double paymentAmount;
    cout << "Enter payment amount to process: ";
    cin >> paymentAmount;
    studentObj.makePayment(paymentAmount);

    // Display updated status
    studentObj.displayStatus();

    return 0;
}