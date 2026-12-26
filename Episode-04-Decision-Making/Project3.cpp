#include <iostream>

using namespace std;

int main() {
    int num1, num2, num3;

    cout << "Enter three numbers: ";
    cin >> num1 >> num2 >> num3;
//        10 >= 20
    if (num1 >= num2) {
        if (num1 >= num3) {
            cout << "Largest number is: " << num1 << endl;
        } else {
            cout << "Largest number is: " << num3 << endl;
        }
    } else {
            //20 >= 30
        if (num2 >= num3) {
            cout << "Largest number is: " << num2 << endl;
        } else {
            cout << "Largest number is: " << num3 << endl;
        }
    }

    return 0;
}
