/*
Digit Sum
Basic

You are given a non-negative integer N. Find the sum of all its digits.

Input

    The input contains an integer N.

Output

Print the sum of all digits of N, without labels or trailing spaces.
Example 1:

Input:

123

Output:

6

Explanation:

1 + 2 + 3 = 6.
Example 2:

Input:

0

Output:

0

Explanation:

The digit sum of 0 is 0.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Your code goes here
    int number;
    cin >> number;

    string num = to_string(number);

    int sum = 0;

    for (int i = 0; i < num.length(); i++) {
        char ch = num[i];
        int cnum = ch - '0';
        sum = sum + cnum;
    }

    cout << sum;
    return 0;
}