/*
You are given a person's first name as a string and age as an integer.

Read the name and age from the input in the given order, then print the name and age on separate lines.

Input:

The input contains two values in the following sequence:

    Name: a string representing the person's first name.
    Age: an integer representing the person's age.

Output:

    Print the name on the first line and the age on the second line.
    Print a newline after the age as well.
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string name; // Store the person's first name as text
    int age; // Store the person's age as a whole number
    cin >> name; // Read the person's first name 
    cin >> age; // Read the age
    cout << name << '\n'; // Print the name followed by a new line
    cout << age << '\n'; // Print the age followed by a new line

    return 0;
}