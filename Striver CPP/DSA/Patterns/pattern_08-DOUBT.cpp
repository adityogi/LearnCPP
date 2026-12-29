// Pattern 8: Inverted star pyramid
// Given n, print a centered inverted pyramid of stars with n rows.
// The widest row is at the top and the bottom row has one star.
// Use leading spaces to center the rows, with no spaces between stars.
//
// Example: n = 4
// *******
//  *****
//   ***
//    *

#include <iostream>
using namespace std;

void pattern7(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = n-i-1; j >= 0; j--) {
            cout << " ";
        }
        for (int t = 2*i + 1; t >= 1; t--) {
            cout << "*";
        }
        for (int j = n-i-1; j >= 0; j--) {
            cout << " ";
        }
        cout << endl;
    }
}

int main() {
    pattern7(5);
}