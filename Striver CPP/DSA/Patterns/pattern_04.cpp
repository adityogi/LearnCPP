// Pattern 4: Given n, print a left-aligned number triangle with n rows.
// Row i contains i copies of i, with no spaces between them.
// Example: n = 4
// 1
// 22
// 333
// 4444
// Example: n = 2
// 1
// 22
#include <iostream>
using namespace std;

void pattern4(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }
}

int main() {
    pattern4(4);
    return 0;
}