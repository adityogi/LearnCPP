/*
Reverse a Number - I
Basic

You are given a non-negative integer N. Reverse its digits and print the resulting number.

Leading zeroes in the reversed number are not printed. For example, reversing 1200 produces 21.

Input

    The input contains only one integer N.

Output

Print the number obtained by reversing the digits of N, without labels or trailing spaces.
Example 1:

Input:

25

Output:

52

Explanation:

Reversing 25 gives 52.
Example 2:

Input:

1200

Output:

21

Explanation:

Reversing 1200 gives 21 because leading zeroes are not printed.
*/

// #include <bits/stdc++.h>
#include <iostream>
#include <string>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    // Your code goes here
    int number;
    cin >> number;

    string num = to_string(number);
    int len_num = num.length() - 1;

    int sum = 0;

    for (int i = 0; i < num.length(); i++) {
        char ch = num[i];
        int cnum = ch - '0';
        sum = sum + cnum * round(pow(10,i));
    }

    cout << sum << endl;
    return 0;
}