#include <iostream>

using namespace std;

int main() {
    int marks;

    cout << "Enter student marks (0 - 100): ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks! Please enter a value between 0 and 100." << endl;
    } else if (marks >= 75) {
        cout << "Grade: A (Excellent)" << endl;
    } else if (marks >= 65) {
        cout << "Grade: B (Very Good)" << endl;
    } else if (marks >= 50) {
        cout << "Grade: C (Credit Pass)" << endl;
    } else if (marks >= 35) {
        cout << "Grade: S (Ordinary Pass)" << endl;
    } else {
        cout << "Grade: F (Fail)" << endl;
    }

    return 0;
}
