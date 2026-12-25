/*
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
*/
#include <iostream>
using namespace std;
 
int main() {
    int N;
    cin >> N;
    int *fib = new int[N+1];
    fib[0] = 0;
    fib[1] = 1;
    for (int i = 2; i <= N; i++) {
        fib[i] = fib[i-2] + fib[i-1];
    }
    cout << fib[N] << endl;
    return 0;
}

// Implementation 2:
/*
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
*/