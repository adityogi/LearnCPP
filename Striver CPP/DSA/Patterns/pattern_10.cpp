// Pattern 10: Left-aligned half diamond
// Given n, print a left-aligned half diamond of stars with 2 * n - 1 rows.
// The middle row has n stars and appears once; the other rows mirror it.
// Print each row on a new line, with no spaces before or between stars.
//
// Example: n = 4
// *
// **
// ***
// ****
// ***
// **
// *
#include <iostream>
using namespace std;

void pattern10(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j<=i; j++) {
            cout << "*";
        }
        cout << endl;
    }
    for (int i = 1; i < n; i++) {
        for (int j = 3; j>=i; j--) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    pattern10(4);
}