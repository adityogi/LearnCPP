// Pattern 6: Given n, print a left-aligned inverted number triangle.
// Each row starts at 1. The first ends at n; each next row has one fewer number.
// Do not put spaces between numbers.
// Example: n = 4
// 1234
// 123
// 12
// 1
// Example: n = 2
// 12
// 1
#include <iostream>
using namespace std;

void pattern6(int n){
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= (n - i + 1); j++) {
            cout << j;
        }
        cout << endl;
    }
}

int main() {
    pattern6(4)
;}