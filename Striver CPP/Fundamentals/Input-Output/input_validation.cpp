/*
You are given an input that may or may not represent a valid integer N.

Determine whether the given input is a valid integer within the range -100 to 100.

    If the input is a valid integer, print Valid.
    Otherwise, print Invalid.

Input

    The input contains a single value N.
    The input may be an integer or a string containing lowercase English letters, spaces, or symbols.

Output

    Print Valid if the input is a valid integer between -100 and 100, inclusive.
    Otherwise, print Invalid.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {

    // For storing the input as string
    string s;

    // Read the complete input line, including spaces
    getline(cin, s);

    bool valid = !s.empty();
    int start = 0;
    int value = 0;

    // Allow an optional minus sign at the beginning
    if (valid && s[0] == '-') {
        start = 1;

        // A minus sign must be followed by digits
        if (s.length() == 1) {
            valid = false;
        }
    }

    for (int i = start; valid && i < s.length(); i++) {
        // Reject letters, spaces, and other symbols
        if (s[i] < '0' || s[i] > '9') {
            valid = false;
            break;
        }

        // Build the magnitude one digit at a time
        value = value * 10 + (s[i] - '0');

        // Both positive and negative values must have magnitude at most 100
        if (value > 100) {
            valid = false;
            break;
        }
    }

    // Print the validation result
    if (valid) {
        cout << "Valid" << '\n';
    } else {
        cout << "Invalid" << '\n';
    }

    return 0;
}