#include <iostream>
using namespace std;

int main() {
    int m;
    cin >> m;

    // Handle the case when the input number is 0
    if (m == 0) {
        cout << 0;
        return 0;
    }

    // Temporary variable to store the binary digits
    int binaryDigit;

    while (m > 0) {
        // Calculate the binary digit
        binaryDigit = m % 2;

        // Print the binary digit
        cout << binaryDigit;

        // Update the decimal number for the next iteration
        m = m / 2;
    }

    return 0;
}
