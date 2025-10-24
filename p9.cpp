#include <iostream>
using namespace std;

int maxDigit(int n) {
    if (n < 0)
        n = -n;
    if (n < 10)
        return n;

    int last = n % 10;
    int restMax = maxDigit(n / 10);

    if (last > restMax)
        return last;
    else
        return restMax;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    cout << "Maximum digit in " << num << " is " << maxDigit(num) << endl;

    return 0;
}