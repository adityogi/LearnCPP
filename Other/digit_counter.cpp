/*
Digit Counter
Basic

You are given a non-negative integer N. Find and print the number of digits present in N.

The number 0 contains one digit.

Input

    The input contains one integer N.

Output

Print the number of digits in N, without labels or trailing spaces.
Example 1:

Input:

12345

Output:

5

Explanation:

12345 contains five digits.
Example 2:

Input:

0

Output:

1

Explanation:

0 is treated as a one-digit number.
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    // Your code goes here
    int number;
    cin >> number;

    string num = to_string(number);

    int count = 0;

    for (int i = 1; i <= num.length(); i++) {
        count += 1;
    }
    cout << count;
    return 0;
}