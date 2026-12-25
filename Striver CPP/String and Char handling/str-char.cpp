/*
Start at main(). Each numbered section prints its own results.
Predict a line, run it, then change one value and try again.
The input examples use sample text so the program runs without typing.
Times are approximate places to resume the video.

Read the punctuation
'A'           one character        "A"       text
s[i]          character at i       s.size()  call a function on s
s = "cat"     assign text          s == "cat"  test equality
//            comment              ;         end of a statement
*/

#include <iostream>  // cout, cin
#include <string>    // string, getline
#include <cctype>    // isdigit, isupper, toupper, ...
#include <cstring>   // strlen for C-style strings
#include <sstream>   // istringstream lets us simulate keyboard input
#include <limits>    // how much input to discard before the next line
using namespace std;

// Declarations tell the compiler about functions defined below main().
void editCopy(string s);
void editOriginal(string& s);
void show(const string& s);

int main() {
    cout << boolalpha;  // Print Boolean values as true and false.

    cout << "\n01  Characters and codes  (~0:40)\n";
    char initial = 'A';
    string name = "Aditya";
    cout << initial << ' ' << name << '\n';  // A Aditya

    // static_cast<int>(x) asks for the integer code of x.
    // On ASCII systems, 'A' is 65, 'a' is 97 and '0' is 48.
    cout << static_cast<int>(initial) << '\n'; // 65
    cout << static_cast<char>(66) << '\n';     // B
    cout << initial + 1 << '\n';               // 66 (arithmetic gives an int)
    cout << static_cast<char>(initial + 1) << '\n'; // B

    cout << "\n02  Digits and escape sequences  (~8:54)\n";
    char digit = '7';
    int value = digit - '0';  // ASCII codes 55 - 48 = 7
    cout << value + 2 << '\n'; // 9
    char backToChar = static_cast<char>('0' + value); // value must be 0..9
    cout << backToChar << '\n'; // 7
    // For several digits use stoi("72"). Subtracting '0' handles one digit.
    cout << "First\tSecond\n";        // \t inserts a tab, \n starts a line
    cout << "\"Hello\" and \\\n";     // \" prints a quote, \\ prints a backslash

    cout << "\n03  Classify a character  (~12:00, practice at 29:33)\n";
    char ch = 'G';  // TRY 'g', '8', ' ' and '#'.
    cout << (ch >= 'A' && ch <= 'Z') << '\n'; // true on ASCII systems

    // <cctype> functions return zero for false and a nonzero int for true.
    // Use them directly in if. Avoid tests such as isupper(c) == 1.
    // Convert a plain char to unsigned char before calling these functions
    // so even a byte with a negative signed-char value is passed safely.
    unsigned char c = static_cast<unsigned char>(ch);
    if (isupper(c))      cout << "Uppercase\n";
    else if (islower(c)) cout << "Lowercase\n";
    else if (isdigit(c)) cout << "Digit with value " << ch - '0' << '\n';
    else if (isspace(c)) cout << "Whitespace\n";
    else                 cout << "Other symbol\n";
    cout << static_cast<char>(tolower(c)) << '\n'; // g
    // isalpha(c) checks letters. isalnum(c) accepts letters or digits.

    cout << "\n04  Reading one character  (~16:00)\n";
    // Replace input with cin in the next three read operations to type them.
    istringstream input("A B");
    char first, gap, last;
    input >> first;   // >> skips leading whitespace, then reads A
    input.get(gap);   // get reads the very next character, even a space
    input >> last;    // B
    cout << first << '[' << gap << ']' << last << '\n'; // A[ ]B

    cout << "\n05  Character arrays  (~20:44)\n";
    char college[] = "RVCE"; // stored as 'R', 'V', 'C', 'E', '\0'
    cout << sizeof(college) << '\n'; // 5 bytes including the end marker
    cout << strlen(college) << '\n'; // 4 characters before the first '\0'
    char room[10] = "RVCE";          // extra space for future edits
    cout << sizeof(room) << ' ' << strlen(room) << '\n'; // 10 4
    int length = 0;
    while (college[length] != '\0') {
        length++;
    }
    cout << length << '\n'; // 4
    // char bad[4] = "RVCE";  // compile error, no room for '\0'
    // Only use strlen on an array that contains a terminating '\0'.

    cout << "\n06  Construct and access a string  (~32:46)\n";
    string blank;            // starts empty
    string stars(4, '*');    // (count, character)
    string word = "code";
    string duplicate = word; // independent copy
    cout << blank.empty() << ' ' << stars << '\n'; // true ****
    cout << word.size() << ' ' << word.length() << '\n'; // 4 4
    // Characters    c  o  d  e
    // Indices       0  1  2  3
    word[0] = 'm';  // change one character using single quotes
    cout << word << ' ' << duplicate << '\n'; // mode code
    if (!word.empty()) {
        cout << word.front() << word.back() << '\n'; // me
    }
    cout << word.at(2) << '\n'; // d. at() checks bounds and throws on error.
    // Use indices 0 through size()-1. An empty string has no letters to read.

    cout << "\n07  Three ways to loop  (~39:16)\n";
    // size_t is the unsigned type used here for sizes and positions.
    for (size_t i = 0; i < word.size(); i++) {
        cout << i << '=' << word[i] << ' '; // 0=m 1=o 2=d 3=e
    }
    cout << '\n';
    for (char letter : word) {  // each letter is a copy
        cout << letter << ' ';  // m o d e
    }
    cout << '\n';
    for (char& letter : word) { // & makes letter refer to the actual element
        letter = static_cast<char>(toupper(static_cast<unsigned char>(letter)));
    }
    cout << word << '\n'; // MODE
    // TRY removing & from the last loop. What happens to word?

    cout << "\n08  A word versus a line  (~41:07)\n";
    istringstream words("Aditya Agrawal");
    string token;
    words >> token;             // keyboard version: cin >> token;
    cout << token << '\n';      // Aditya

    istringstream lines("18\nAditya Agrawal\n");
    int age;
    string fullName;
    lines >> age; // reads 18 and leaves the newline behind
    lines.ignore(numeric_limits<streamsize>::max(), '\n'); // finish this line
    getline(lines, fullName);   // keyboard version: getline(cin, fullName);
    cout << fullName << '\n';  // Aditya Agrawal
    // TRY commenting out ignore(). getline will read the leftover newline.
    // If the full name is your FIRST input, use getline(cin, fullName) alone.

    cout << "\n09  Join and compare  (~43:33)\n";
    string course = "C++";
    string title = course + " basics"; // creates a new string
    title += " part";                  // extends title
    title.push_back('1');              // adds one char, like vector<char>
    cout << title << '\n';             // C++ basics part1
    if (!title.empty()) title.pop_back(); // removes the last char, no argument
    cout << title << '\n';             // C++ basics part
    string a = "car", b = "cat";
    cout << (a == b) << ' ' << (a < b) << '\n'; // false true
    // Compare left to right. The first difference is 'r' versus 't'.

    cout << "\n10  Search and extract  (~46:38)\n";
    string topic = "C++ strings";
    size_t pos = topic.find("strings"); // index of first match
    if (pos != string::npos) {          // npos means no match
        cout << pos << '\n';           // 4
        cout << topic.substr(pos, 3) << '\n'; // str (indices 4, 5, 6)
        cout << topic.substr(pos) << '\n';    // strings (to the end)
    }
    cout << topic << '\n'; // C++ strings. substr returns a new string.
    // TRY searching for "C++". Its index is 0, so if(pos) would be wrong.

    cout << "\n11  Edit in place  (~50:38)\n";
    string plan = "Learn C++";
    plan.insert(6, "modern ");       // insert BEFORE index 6
    cout << plan << '\n';            // Learn modern C++
    plan.erase(6, 7);                // remove 7 characters starting at 6
    cout << plan << '\n';            // Learn C++
    plan.replace(6, 3, "DSA");       // start, count, replacement
    cout << plan << '\n';            // Learn DSA
    // The second number in erase, replace and substr is a COUNT.

    cout << "\n12  Pass a string to a function  (~55:18)\n";
    string goal = "Code";
    editCopy(goal);
    show(goal);     // Code
    editOriginal(goal);
    show(goal);     // Code!

    cout << "\nPractice  Remove the last K characters\n";
    string text = "coding";
    size_t k = 3; // TRY 0, 6 and 7. Use nonnegative counts here.
    if (k <= text.size()) {
        for (size_t removed = 0; removed < k; removed++) {
            text.pop_back(); // coding -> codin -> codi -> cod
        }
        cout << '[' << text << "]\n"; // [cod]
        // Alternative to the entire loop: text.resize(text.size() - k);
    } else {
        cout << "K exceeds the string length\n";
    }

    // Try these below, before return. Hints are at the bottom of the file.
    // 1. Count the digits in "RV26CS7". Expected result 3.
    // 2. Extract "cpp" from "notes.cpp" by finding the dot.
    // 3. Change "I like C" to "I like C++" using two push_back calls.
    return 0;
}

void editCopy(string s) {         // by value, changes a local copy
    s += '!';
}

void editOriginal(string& s) {    // by reference, changes the caller's string
    s += '!';
}

void show(const string& s) {      // read the original without copying or editing it
    cout << s << '\n';
}

/*
    Hints
    1. Start with int count = 0. Loop over the characters and use isdigit.
    2. Check pos != string::npos before taking substr(pos + 1).
    3. Each call accepts a single character, so use '+'.
*/
