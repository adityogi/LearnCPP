/*
You are given an integer N for each test case. Print all integers from N down to 1 in decreasing order.

Input

    The input contains one integer N

Output

Print the integers from N down to 1, separated by a single space, without labels or trailing spaces.
Example 1:

Input:

5

Output:

5 4 3 2 1

Explanation:

For N = 5, print the numbers from 5 down to 1.
Example 2:

Input:

1

Output:

1

Explanation:

For N = 1, only 1 is printed.
*/
#include <iostream>
using namespace std;

int main() {
    // Your code goes here
    int count;
    cin >> count;

    if (count > 20 || count < 1) {
        cout << "Invalid Input";
    }

    int i = count;
    while (i >= 1) {
        if (i == 1) {
            cout << i;
        } else {
            cout << i << " ";
        }
        i--;
    }

    return 0;
}