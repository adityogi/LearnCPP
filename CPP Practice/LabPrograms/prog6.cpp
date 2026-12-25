/*
String Operations (std::string):
 Implement the following functionalities on strings (using the string class):
    i. Find a substring in the given (read by user) string   
    ii. Append a new string to the existing string   
    iii. Insert a new string at a position read from the user   
    iv. Remove 'N' characters from the string, starting from the position indicated by the user   
    v. Replace 'N' characters within a given string
*/

// =========================================================================
// 1. HEADER FILES & NAMESPACE
// =========================================================================
#include <iostream>  // Lets us use cout (print to screen) and cin (read from keyboard)
#include <string>    // Gives us the 'string' class and its built-in tools (find, append, insert, erase, replace)
using namespace std; // Saves us from typing 'std::' before cout, cin, string, and endl

// =========================================================================
// 2. THE MAIN FUNCTION
// =========================================================================
int main() {
    // Declare text variables:
    // 'str'  -> the main string we will modify step by step
    // 'sub'  -> the smaller piece of text (substring) we want to search for
    // 'temp' -> a reusable temporary variable for appending, inserting, and replacing
    string str, sub, temp;

    // Declare whole number variables:
    // 'pos' -> the index (position) in the string where an action starts (counting starts at 0!)
    // 'n'   -> the number of characters to remove or replace
    int pos, n;

    cout << "Enter initial string: ";
    // getline() reads the entire line of text including spaces (e.g., "Hello World")
    // until the user presses Enter.
    getline(cin, str);

    // =====================================================================
    // OPERATION i: Find a substring inside 'str'
    // =====================================================================
    cout << "\n1. Enter substring to find: ";
    getline(cin, sub);

    // str.find(sub) searches for 'sub' inside 'str' and returns the starting index (0, 1, 2...).
    // 'size_t' is a special unsigned (non-negative) integer type C++ uses for sizes and indexes.
    size_t found = str.find(sub);

    // 'string::npos' is a special constant meaning "no position" (i.e., not found).
    // If 'found' is NOT equal to string::npos, then the substring exists!
    if (found != string::npos)
        cout << "Substring found at index: " << found << endl;
    else
        cout << "Substring not found.\n";

    // =====================================================================
    // OPERATION ii: Append (add to the end of 'str')
    // =====================================================================
    cout << "\n2. Enter string to append: ";
    getline(cin, temp);

    // Glues 'temp' directly onto the very end of 'str' and modifies 'str' in place.
    str.append(temp);
    cout << "After append: " << str << endl;

    // =====================================================================
    // OPERATION iii: Insert a new string at a specific position
    // =====================================================================
    cout << "\n3. Enter string to insert: ";
    getline(cin, temp);
    cout << "Enter position to insert at: ";
    cin >> pos;

    // Safety check: make sure 'pos' is within valid bounds so the program doesn't crash.
    // '(int)str.length()' converts the string's length from unsigned 'size_t' to regular 'int'
    // so it can be cleanly compared with 'pos'.
    // Note the '<=': you ARE allowed to insert at the very end (index == length).
    if (pos >= 0 && pos <= (int)str.length()) {
        // Pushes existing characters at 'pos' to the right and drops 'temp' into that spot.
        str.insert(pos, temp);
        cout << "After insert: " << str << endl;
    } else {
        cout << "Invalid position.\n";
    }

    // =====================================================================
    // OPERATION iv: Remove (erase) 'N' characters starting at 'pos'
    // =====================================================================
    cout << "\n4. Enter starting position and number of characters (N) to remove: ";
    cin >> pos >> n; // Reads two numbers separated by a space or Enter

    // Safety check: Note '<' instead of '<=' here.
    // You CANNOT erase starting at index == length, because there is no character there!
    if (pos >= 0 && pos < (int)str.length()) {
        // Deletes 'n' characters starting from index 'pos' and closes the gap.
        str.erase(pos, n);
        cout << "After erase: " << str << endl;
    } else {
        cout << "Invalid position.\n";
    }

    // =====================================================================
    // OPERATION v: Replace 'N' characters starting at 'pos' with a new string
    // =====================================================================
    cout << "\n5. Enter starting position and number of characters (N) to replace: ";
    cin >> pos >> n;

    // IMPORTANT: We just used 'cin >>' to read numbers, which leaves the 'Enter' key (\n)
    // sitting in the input buffer. We call cin.ignore() to throw away that leftover Enter key
    // before calling getline() right below it.
    cin.ignore();

    cout << "Enter replacement string: ";
    getline(cin, temp);

    // Safety check: 'pos' must point to an actual existing character inside 'str'.
    if (pos >= 0 && pos < (int)str.length()) {
        // Removes 'n' characters starting at 'pos' and puts 'temp' in their place.
        // 'temp' does NOT have to be the same length as 'n'—the string grows or shrinks automatically!
        str.replace(pos, n, temp);
        cout << "After replace: " << str << endl;
    } else {
        cout << "Invalid position.\n";
    }

    return 0; // Program finished successfully
}

/*
Four Key Concepts That Trip Up Beginners

    What are size_t and string::npos? 
    Because a string's index can never be negative, str.find() returns size_t (an unsigned integer) 
    instead of a regular int. When a substring isn't found, 
    it can't return -1 like a normal search function—instead, 
    it returns string::npos (a giant maximum-value constant that acts as C++'s official "not found" signal).

    Why insert checks <= length(), while erase and replace check < length(): 
    If str is "Hello" (length 5), its characters live at indexes 0, 1, 2, 3, 4. 
    You can insert new text at index 5 (right after the 'o'), so pos <= 5 is valid. 
    You cannot erase or replace a character at index 5 because no character exists there, 
    so pos < 5 is required.

    Why cin.ignore() only appears in Operation 5: 
    In Operations 1, 2, and 3, every input before getline() was also a getline(), 
    which automatically consumes the Enter key. 
    In Operation 5, getline() comes right after cin >> pos >> n;, which leaves the 
    Enter key behind in the input buffer—so cin.ignore() is needed there to clear it.

    0-Based Indexing: 
    Every position (pos) in C++ strings starts at 0, not 1. 
    In "Hello World", 'H' is at index 0, the space is at index 5, and 'W' is at index 6.
*/