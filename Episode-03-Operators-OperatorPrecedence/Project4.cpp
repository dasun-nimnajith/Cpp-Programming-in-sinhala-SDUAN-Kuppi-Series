#include <iostream>

using namespace std;

int main() {
    int age = 20;
    bool hasID = true;

    cout << "Is age == 20? : " << (age == 20) << endl;
    cout << "Is age != 20? : " << (age != 20) << endl;
    cout << "Is age >= 18? : " << (age >= 18) << endl;

    cout << "-----------------------------" << endl;

    bool canEnter = (age >= 18) && (hasID == true);
    cout << "Can enter (AND) : " << canEnter << endl;

    bool discountEligible = (age < 12) || (age >= 60);
    cout << "Discount (OR)   : " << discountEligible << endl;

    cout << "Not hasID (!hasID): " << (!hasID) << endl;

    return 0;
}
