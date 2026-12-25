/*
You are given an integer N for each test case. Calculate the sum of all integers from 1 to N.

Input

    The input contains one integer N

Output

Print the sum of all integers from 1 to N, without labels or trailing spaces.
Example 1:

Input:

10

Output:

55

Explanation:

1 + 2 + 3 + 4 + 5 + 6 + 7 + 8 + 9 + 10 = 55.

The sum of the integers from 1 through 10 is 55.
Example 2:

Input:

100

Output:

5050

Explanation:

The sum of the integers from 1 through 100 is 5050.
*/
#include <iostream>
using namespace std;

int main() {
    // Your code goes here
    int count;
    cin >> count;

    if (count > 10000 || count < 1) {
        cout << "Invalid Input";
    }

    int i = 1;
    int sum = 0;
    while (i <= count) {
        sum += i;
        i++;
    }
    cout << sum;
    return 0;
}