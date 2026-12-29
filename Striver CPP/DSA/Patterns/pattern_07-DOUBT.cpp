// Pattern 7: Centered star pyramid
// Given n, print a centered pyramid of stars with n rows.
// The top row has one star; each following row adds two stars.
// Use leading spaces to center the rows, with no spaces between stars.
//
// Example: n = 4
//    *    -----> 3 Space; 1 *; 3 Space
//   ***   -----> 2 Space; 3 *; 2 Space 
//  *****  -----> 1 Space; 5 *; 1 Space
// ******* -----> 0 Space; 7 *; 0 Space

#include <iostream>
using namespace std;

void pattern7(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j <= n-i-1; j++) {
            cout << " ";
        }
        for (int t = 1; t <= 2*i + 1; t++) {
            cout << "*";
        }
        for (int j = 0; j <= n-i-1; j++) {
            cout << " ";
        }
        cout << endl;
    }
}

int main() {
    pattern7(9);
}