/*
You are given two integers A and B, and a logical operator op.

The supported operators are:
    && — Logical AND
    || — Logical OR

For logical operations, 0 is treated as false and every non-zero integer is treated as true.

Input
The input contains two space-separated integers A and B, followed by the operator op.
Output
Print 1 if the logical operation evaluates to true. Otherwise, print 0.

Example 1:
Input:
1 0 &&
Output:
0

Explanation:
1 && 0 evaluates to false because one operand is zero.

Example 2:
Input:
0 8 ||
Output:
1
Explanation:
0 || 8 evaluates to true because one operand is non-zero.

Constraints:
    -100 <= A, B <= 100
    op is either && or ||
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    // Your code goes here
    int A, B;
    cin >> A >> B;
    if (A >= 100 && A <= -100) {
        cout << "Invalid Input Range";
        return 1;
    } else if (B >= 100 && B <= -100) {
        cout << "Invalid Input Range";
        return 1;
    }
    string op;
    cin >> op;
    // 0 is treated as false and every non-zero integer is treated as true.
    if (op == "&&") {
        if (A && B) {
            cout << 1;
        } else {
            cout << 0;
        }
    } else if (op == "||") {
        if (A || B) {
            cout << 1;
        } else {
            cout << 0;
        }
    } else {
        cout << "Invalid Input";
        return 1;
    }
    return 0;
}