// Pattern 11: Alternating binary triangle
// Given n, print a left-aligned triangle with n rows of alternating 1s and 0s.
// Row i contains i numbers. Rows start alternately with 1 and 0,
// beginning with 1, and numbers also alternate within each row.
// Print a space after every number, including the last in each row.
//
// Example: n = 4
// 1
// 0 1
// 1 0 1
// 0 1 0 1

#include <iostream>
using namespace std;

void pattern11(int n) {
    int start = 1;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            start = 1;
        } else {
            start = 0;
        }
        for (int j = 0; j <= i; j++) {
            cout << start << " ";
            start = 1 - start;
        }
        cout << endl;
    }
}

int main() {
    pattern11(5);
}