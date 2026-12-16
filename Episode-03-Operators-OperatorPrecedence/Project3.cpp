#include <iostream>

using namespace std;

int main() {
    int a = 5;
    int b = 5;

    cout << "Post-increment (a++): " << a++ << endl;
    cout << "Value of a now      : " << a << endl;

    cout << "-----------------------------" << endl;

    cout << "Pre-increment (++b) : " << ++b << endl;
    cout << "Value of b now      : " << b << endl;

    return 0;
}
