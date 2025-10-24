#include <iostream>
using namespace std;

void printBinary(int n) {
    if (n > 1)
        printBinary(n / 2);
    cout << n % 2;
}

int main() {
    int num;
    cout << "Enter a decimal number: ";
    cin >> num;

    if (num < 0) {
        cout << "Binary of negative numbers is not handled in this program." << endl;
    } else if (num == 0) {
        cout << "Binary representation: 0" << endl;
    } else {
        cout << "Binary representation: ";
        printBinary(num);
        cout << endl;
    }

    return 0;
}