/*
Input Validation
Basic

You are given an input that may or may not represent a valid integer N.

Determine whether the given input is a valid integer within the range -100 to 100
    If the input is a valid integer, print Valid.
    Otherwise, print Invalid.

Input
    The input contains a single value N.
    The input may be an integer or a string containing lowercase English letters, spaces, or symbols.

Output
    Print Valid if the input is a valid integer between -100 and 100, inclusive.
    Otherwise, print Invalid.

Example 1:
Input:
15
Output:
Valid

Example 2:
Input:
hello

Output:
Invalid
*/

// Solution 1, Sol 2 is better and simpler.
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string N;
    if (!getline(cin, N)) {
        cout << "Invalid";
        return 0;
    }
    // If there is more content after first line, input had a newline inside -> Invalid
    string extra;
    while (getline(cin, extra)) {
        if (!extra.empty() && extra.back() == '\r') extra.pop_back();
        if (!extra.empty()) {
            cout << "Invalid";
            return 0;
        }
    }
    if (!N.empty() && N.back() == '\r') N.pop_back();

    if (N.empty()) {
        cout << "Invalid";
        return 0;
    }

    int start = 0;
    if (N[0] == '-') {
        if (N.size() == 1) {
            cout << "Invalid";
            return 0;
        }
        start = 1;
    }

    for (int i = start; i < (int)N.size(); i++) {
        if (!isdigit((unsigned char)N[i])) {
            cout << "Invalid";
            return 0;
        }
    }

    try {
        int num = stoi(N);
        if (num >= -100 && num <= 100)
            cout << "Valid";
        else
            cout << "Invalid";
    } catch (...) {
        cout << "Invalid";
    }
    return 0;
}

// Solution 2

#include <bits/stdc++.h>
using namespace std;

int main() {

    // For storing the input as string
    string s;

    // Read the complete input line, including spaces
    getline(cin, s); // cin >> s; but it takes spaces as one string itself

    bool valid = !s.empty(); // valid is true if s is non-empty, and false if it’s empty.
    //  s.empty() is true when s has no characters. 
    // The ! operator means “not,” so !s.empty() is true when s contains at least one character.
    int start = 0;
    int value = 0;

    // Allow an optional minus sign at the beginning
    if (valid && s[0] == '-') { // If string is non-empty and 1st charecter is -, then
        start = 1; // Assign start as 1, moves the starting index point to read string post - sign

        // A minus sign must be followed by digits
        if (s.length() == 1) {
            valid = false; // Assign string as empty if only - sign is entered
        }
    }

    // int i = start — initialize i to start.
    // valid && i < s.length() — keep looping only while valid is true and i is less than the string’s length.
    // i++ — increase i by 1 after each iteration.
    for (int i = start; valid && i < s.length(); i++) {
        // Reject letters, spaces, and other symbols
        if (s[i] < '0' || s[i] > '9') { // || is the logical OR operator
            // The characters '0' through '9' form a consecutive range, 
            // so a character outside that range is not a digit. If it finds one: 
            valid = false; // marks the input as invalid.
            break; // Exits loop immediately
        }

        // Build the magnitude one digit at a time
        value = value * 10 + (s[i] - '0'); // Essentially converting string to integer, but how??
        /*
        Say the initial string entered is '57'
        s[i] - '0' converts the digit character to its numeric value. Multiplying the current value by 10 shifts its digits left, then adding the new digit appends it.
        For "57":
        Start: value = 0
        Read '5': 0 * 10 + 5 = 5
        Read '7': 5 * 10 + 7 = 57
        */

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