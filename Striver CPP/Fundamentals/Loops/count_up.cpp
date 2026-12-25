/*
You are given an integer N for each test case. Print all integers from 1 to N in increasing order.

Input

    The input contains one integer N.

Output

Print the integers from 1 to N in increasing order, separated by a single space, without labels or trailing spaces.
Example 1:

Input:

5

Output:

1 2 3 4 5

Explanation:

For N = 5, print the numbers from 1 through 5.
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

    int i = 1;
    while (i <= count) {
        if (i == count) {
            cout << i;
        } else {
            cout << i << " ";
        }
        i++;
    }

    return 0;
}