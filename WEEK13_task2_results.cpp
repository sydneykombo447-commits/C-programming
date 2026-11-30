#include <iostream>
#include <fstream>

using namespace std;

// Structure to hold student information
struct Student {
    char name[50];
    char regNumber[20];
    float totalMarks;
};

int main() {
    Student s;

    // Open the binary file for reading
    ifstream inFile("results.dat", ios::binary);

    if (!inFile) {
        cerr << "Error: Could not open results.dat" << endl;
        return 1;
    }

    cout << "Student Examination Results:\n";
    cout << "----------------------------\n";

    // Read each student record until the end of the file
    while (inFile.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        cout << "Name: " << s.name << " | Total Marks: " << s.totalMarks << endl;
    }

    inFile.close();
    return 0;
}