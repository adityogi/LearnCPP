/*
Given a positive integer N, return the factorial of N using recursion.

The factorial of N is the product of all positive integers from 1 to N.

Note:

A normal iterative solution will pass the test cases, but the goal of this problem is to solve it using recursion and strengthen your understanding of recursive calls and base cases.
Example 1:

Input: N = 5

Output: 120

Explanation: 5! = 5 * 4 * 3 * 2 * 1 = 120.
Example 2:

Input: N = 1

Output: 1

Explanation: 1! = 1.
*/
#include <iostream>
using namespace std;

long long factorial(int N) {
    if (N == 0) {
        return 1;
    } else if (N == 1) {
        return 1;
    }
    return N * factorial(N-1);
}

int main() {
    cout << factorial(5) << endl;
    return 0;
}