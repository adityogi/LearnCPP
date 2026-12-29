// Pattern 5: Given n, print a left-aligned inverted triangle of stars.
// The first row has n stars; each next row has one fewer, down to one.
// Example: n = 4
// ****
// ***
// **
// *
// Example: n = 2
// **
// *

/*
1 ---> 4 (n)
2 ---> 3 (n-1)
3 ---> 2 (n-2)
4 ---> 1 (n-3)
*/
#include <iostream>
using namespace std;

void pattern5(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= (n-i+1); j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    pattern5(4);
    return 0;
}