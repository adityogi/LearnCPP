/*
    C++ POINTERS | Five practice problems from Striver's lesson
    https://youtu.be/1JLu_KpTI9k?t=1272

    Run in the folder containing this file:
    clang++ -std=c++17 -Wall -Wextra Striver_Pointer_Problems.cpp -o practice
    ./practice

    Start at main() to see how to call each function. Predict the output,
    then read the matching function to check your reasoning.

    int x = 7;    x stores a number.
    int* p = &x;  p stores the address of x. The & operator gets that address.
    *p = 8;       Follow p and write 8 into x. This is called dereferencing.

    Assumptions: scalar pointers point to live integers. For arrays, n is
    the number of elements available from the starting pointer. When n is
    zero, no elements are accessed. Arithmetic results must fit their types.
*/

#include <cassert>
#include <iostream>
using namespace std;

// 1 | 21:12 | Double an integer through a pointer
// Given the address of an integer, change the original integer to twice
// its value. There is no need to return anything, so the function is void.
void doubleValue(int* p) {
    *p = *p * 2;
    // Right side: read the integer at p and multiply it by 2.
    // Left side: store the answer at that same address.
    // If p holds &x and x is 7, this does exactly what x = 7 * 2 does.
    // Shorter version: *p *= 2;
}
// Time O(1), extra space O(1).

// 2 | 23:53 | Swap two integers through pointers
// Given two addresses, exchange the numbers stored at those addresses.
// The trace below starts with a = 4 and b = 9.
void swapValues(int* first, int* second) {
    int temp = *first;  // Save 4 before overwriting it.  a = 4, b = 9
    *first = *second;   // Copy 9 into a.                 a = 9, b = 9
    *second = temp;     // Restore the saved 4 into b.    a = 9, b = 4
}
// Why the stars? first and second are local copies of the addresses.
// Swapping those copies alone would leave a and b unchanged.
// Time O(1), extra space O(1).

// 3 | 26:46 | Sum an array by walking a pointer
// Add every element without using array indexing.
// const int* lets us move p while protecting the elements from writes.
long long sumArray(const int* p, int n) {
    long long sum = 0;  // A wider total gives us room for large sums.
    while (n > 0) {
        sum += *p;      // Read the current number and add it to the total.
        ++p;            // Advance by one int. C++ handles the byte size.
        --n;            // One fewer element remains to be read.
    }
    return sum;
}
// Trace for {2, 5, 8}: sum starts at 0, then becomes 2, 7, and 15.
// After reading 8, p is one past the end. We stop before reading again.
// ++p moves the pointer. (*p)++ would change the number if writable.
// Time O(n), extra space O(1).

// 4 | 29:14 | Count strictly positive numbers using a pointer
// Walk through the array as in problem 3. Instead of adding each number,
// add ONE to the count only when the current number is greater than zero.
int countPositive(const int* p, int n) {
    int count = 0;
    while (n > 0) {
        if (*p > 0) {
            ++count;
        }
        ++p;  // Move even when the number was zero or negative.
        --n;
    }
    return count;
}
// Trace for {-3, 4, 0, 7}: the counts after each step are 0, 1, 1, 2.
// Using >= would incorrectly count zero. Adding *p would give 11.
// Time O(n), extra space O(1).

// 5 | 30:59 | Reverse an array in place using two pointers
// Exchange the outermost pair, then repeat on the smaller inner range.
void reverseArray(int* start, int n) {
    if (n < 2) {
        return;  // Also avoids forming start - 1 for an empty array.
    }

    int* left = start;
    int* right = start + (n - 1);  // Last element, since we start at 0.

    while (left < right) {
        swapValues(left, right);   // Problem 2 already expects addresses.
        ++left;                    // Move one element toward the middle.
        --right;
    }
}
// Trace for {1, 2, 3, 4, 5}
// Swap 1 and 5: {5, 2, 3, 4, 1}
// Swap 2 and 4: {5, 4, 3, 2, 1}
// Both pointers now point to 3. For even lengths they cross instead.
// Time O(n) for n/2 swaps, extra space O(1) because no second array is used.

int main() {
    int x = 7;
    doubleValue(&x);  // Pass x's address so the function can change x.
    cout << "1. Doubled value: " << x << '\n';  // 14
    assert(x == 14);

    int a = 4, b = 9;
    swapValues(&a, &b);
    cout << "2. After swapping: " << a << ' ' << b << '\n';  // 9 4
    assert(a == 9 && b == 4);

    // In these calls the array name supplies the first element's address.
    // Pass the length separately because a pointer does not store it.
    int numbers[] = {2, 5, 8};
    long long total = sumArray(numbers, 3);
    cout << "3. Sum: " << total << '\n';  // 15
    assert(total == 15);

    int mixed[] = {-3, 4, 0, 7};
    int positives = countPositive(mixed, 4);
    cout << "4. Positive count: " << positives << '\n';  // 2
    assert(positives == 2);

    int values[] = {1, 2, 3, 4, 5};
    reverseArray(values, 5);
    cout << "5. Reversed:";
    for (int value : values) {
        cout << ' ' << value;
    }
    cout << '\n';  // 5 4 3 2 1
    int expected = 5;
    for (int value : values) {
        assert(value == expected);
        --expected;
    }

    // Extra tests. An assert stops the program if its condition is false.
    int negative = -3;
    doubleValue(&negative);
    assert(negative == -6);
    swapValues(&negative, &negative);
    assert(negative == -6);

    int noPositives[] = {0, -5, -1};
    assert(countPositive(noPositives, 3) == 0);
    assert(sumArray(noPositives, 3) == -6);
    assert(sumArray(nullptr, 0) == 0);
    assert(countPositive(nullptr, 0) == 0);
    reverseArray(nullptr, 0);
    int single = 42;
    reverseArray(&single, 1);
    assert(single == 42);

    int even[] = {3, 6, 9, 12};
    reverseArray(even, 4);
    assert(even[0] == 12 && even[1] == 9 && even[2] == 6 && even[3] == 3);
    cout << "All checks passed.\n";
    return 0;
}
