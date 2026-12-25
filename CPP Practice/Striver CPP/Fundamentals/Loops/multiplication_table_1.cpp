/*
Read one integer N (2 ≤ N ≤ 100) and print its first ten multiples on one line.

Input

The input contains one integer N.

Output

Print N × 1 through N × 10 in order, separated by single spaces, without labels or trailing spaces.
Example 1:

Input:

5

Output:

5 10 15 20 25 30 35 40 45 50

Explanation:

The first output line contains the first 10 multiples of 5.
Example 2:

Input:

2

Output:

2 4 6 8 10 12 14 16 18 20

Explanation:

The output line contains the first 10 multiples of 2.
Example 3:

Input:

4

Output:
4 8 12 16 20 24 28 32 36 40
*/
#include <iostream>
using namespace std;

int main() {
    int number;
    cin >> number;
    for (int j = 1; j <= 10; j++) {
        cout << (number * j) << (j == 10 ? "\n" : " ");
    }
    return 0;
}