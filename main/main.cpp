#include <iostream>
using namespace std;

int main() {
    int decimal;

    cout << "Enter a decimal number from 0 to 255: ";
    cin >> decimal;

    if (decimal < 0 || decimal > 255) {
        cout << "Error: Number is out of range." << endl;
        return 0;
    }

    cout << "Binary: ";

    for (int i = 7; i >= 0; i--) {
        int bit = (decimal >> i) & 1;
        cout << bit;
    }

    cout << endl;

    cout << "Hexadecimal: ";

    int firstDigit = decimal / 16;
    int secondDigit = decimal % 16;

    if (firstDigit < 10)
        cout << firstDigit;
    else
        cout << char('A' + firstDigit - 10);

    if (secondDigit < 10)
        cout << secondDigit;
    else
        cout << char('A' + secondDigit - 10);

    cout << endl;

    return 0;
}
