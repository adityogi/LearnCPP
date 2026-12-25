/*
Fibonacci Number - I
Basic

You are given a non-negative integer N. Find the N-th Fibonacci number.

The Fibonacci sequence is defined as:

    F(0) = 0

    F(1) = 1

    F(N) = F(N - 1) + F(N - 2) for N > 1

Input

    The input contains only one integer N.

Output

Print F(N), the Nth Fibonacci number, without labels or trailing spaces.
Example 1:

Input:

1

Output:

1

Explanation:

F(1) = 1.
Example 2:

Input:

10

Output:

55

Explanation:

The tenth Fibonacci number is 55.
Example 3:

Input:

4

Output:
3

Constraints:
    0 <= N <= 10

Intuition
Each Fibonacci number is the sum of the two numbers before it. Starting with 0 and 1, we get 1, 2, 3, 5, 8, and so on.
We keep two variables, previous and current, starting at 0 and 1. In each loop iteration, we add them to find the next Fibonacci number. Then we move forward by setting previous to current and current to the next number.
After N iterations, previous contains F(N). When N = 0, the loop does not run, and previous remains 0.
Approach
    Declare an integer variable N and read its value using cin.
    Initialize previous to 0 and current to 1.
    Use a for loop that runs N times.
    Calculate next as previous + current.
    Set previous to current.
    Set current to next.
    After the loop finishes, print previous followed by a newline.
*/

#include <iostream>
using namespace std;


int main() {
    // Store the position of the Fibonacci number
    int N;

    // Read the value of N
    cin >> N;

    // Start with the first two Fibonacci numbers
    int previous = 0;
    int current = 1;

    // Move forward N times
    for (int step = 0; step < N; step++) {
        // Find the next Fibonacci number
        int next = previous + current;

        // Move both numbers one position forward
        previous = current;
        current = next;
    }

    // Print the N-th Fibonacci number
    cout << previous << '\n';

    return 0;
}