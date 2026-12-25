/*
Rectangle Measurements - I

You are given two positive double-precision floating-point numbers, length and breadth, representing the dimensions of a rectangle. Calculate its area and perimeter.

Use:

    Area = length × breadth
    Perimeter = 2 × (length + breadth)

Input

    The input contains two space-separated double-precision floating-point numbers length and breadth. Both values may contain decimal digits.

Output

Print the area followed by the perimeter, separated by a single space. Print both values with exactly six digits after the decimal point, without labels or trailing spaces.
Example 1:

Input:

5 3

Output:

15.000000 16.000000

Explanation:

The area is 5 × 3 = 15, and the perimeter is 2 × (5 + 3) = 16.
Example 2:

Input:

2.5 4

Output:

10.000000 13.000000

Explanation:

The area is 2.5 × 4 = 10, and the perimeter is 2 × (2.5 + 4) = 13.

Constraints:

    0 < length, breadth <= 10000
    Each dimension contains at most six digits after the decimal point.
*/

#include <bits/stdc++.h>
using namespace std;

int main() {
    // Your code goes here
    double length, breadth;
    cin >> length >> breadth;

    if (length <= 0 && length > 10000) {
        cout << "Invalid Rnage of Input";
        return 1;
    } else if (breadth <= 0 && breadth > 10000) {
        cout << "Invalid Rnage of Input";
        return 1;
    }

    cout << (length*breadth) << " ";
    cout << (2 * (length + breadth)) << " ";

    return 0;
}