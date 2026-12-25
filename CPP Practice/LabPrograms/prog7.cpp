/*
Template Function for Array Search:
 Write a template function to search for a given key element from an array.
  Illustrate how you perform a search in integer, character, 
  as well as double arrays using the same template function.
*/

// =========================================================================
// 1. HEADER FILE & NAMESPACE
// =========================================================================
#include <iostream>  // Lets us use cout (print to screen) and cin (read from keyboard)
using namespace std; // Saves us from typing 'std::' before cout, cin, and endl

// =========================================================================
// 2. THE FUNCTION TEMPLATE (A "Fill-in-the-Blank" Function)
// =========================================================================
// Normally, if you wanted to search an 'int' array, a 'char' array, and a 'double' array,
// you would have to write THREE separate functions with the exact same loop!
//
// 'template <typename T>' tells C++: "I am writing a generic blueprint.
// 'T' is a placeholder for ANY data type (int, char, double, etc.).
// Whenever I call this function, automatically replace 'T' with the real type I pass in."
template <typename T>

// Return type is 'int' because an array INDEX is always a whole number (0, 1, 2... or -1 if not found).
// Parameters:
// - 'T arr[]' : An array of whatever type 'T' turns out to be
// - 'int n'   : The number of elements in the array (always a whole number)
// - 'T key'   : The target value we are looking for (must match the array's type 'T')
int linearSearch(T arr[], int n, T key) {
    // Loop through every slot in the array from index 0 up to index n - 1
    for (int i = 0; i < n; i++) {
        // Check if the current element matches the key we are searching for
        if (arr[i] == key) {
            // Match found! Immediately stop the function and send back the index 'i'.
            return i;
        }
    }
    // If the loop finishes checking EVERY element without returning,
    // the key isn't in the array. Return -1 as a universal "not found" signal.
    return -1;
}

// =========================================================================
// 3. THE MAIN FUNCTION (Testing the Template with 3 Different Types)
// =========================================================================
int main() {
    // Create three different arrays, each holding 5 elements of a different data type:
    int intArr[] = {10, 25, 30, 45, 50};              // Whole numbers
    char charArr[] = {'a', 'e', 'i', 'o', 'u'};       // Single characters (always in single quotes ' ')
    double doubleArr[] = {1.5, 2.75, 3.14, 4.8, 9.99}; // Decimal numbers

    // ---------------------------------------------------------------------
    // TEST 1: Searching the Integer Array
    // ---------------------------------------------------------------------
    int intKey, res; // 'intKey' holds the number to find; 'res' holds the returned index
    cout << "Enter integer key to search in {10, 25, 30, 45, 50}: ";
    cin >> intKey;

    // C++ sees we passed 'intArr' (int[]) and 'intKey' (int).
    // Behind the scenes, the compiler automatically generates an 'int' version of linearSearch!
    res = linearSearch(intArr, 5, intKey);

    // Check if the function returned a valid index (anything other than -1)
    if (res != -1) cout << "Found at index " << res << endl;
    else cout << "Not found.\n";

    // ---------------------------------------------------------------------
    // TEST 2: Searching the Character Array
    // ---------------------------------------------------------------------
    char charKey;
    cout << "\nEnter character key to search in {a, e, i, o, u}: ";
    cin >> charKey;

    // Now C++ sees 'charArr' (char[]) and 'charKey' (char),
    // so it automatically generates a 'char' version of linearSearch!
    // We reuse the same 'res' variable since the result is still an integer index.
    res = linearSearch(charArr, 5, charKey);

    if (res != -1) cout << "Found at index " << res << endl;
    else cout << "Not found.\n";

    // ---------------------------------------------------------------------
    // TEST 3: Searching the Double Array
    // ---------------------------------------------------------------------
    double doubleKey;
    cout << "\nEnter double key to search in {1.5, 2.75, 3.14, 4.8, 9.99}: ";
    cin >> doubleKey;

    // Now C++ sees 'doubleArr' (double[]) and 'doubleKey' (double),
    // so it automatically generates a 'double' version of linearSearch!
    res = linearSearch(doubleArr, 5, doubleKey);

    if (res != -1) cout << "Found at index " << res << endl;
    else cout << "Not found.\n";

    return 0; // Program finished successfully
}

/*
Four Key Concepts That Trip Up Beginners

    What template <typename T> actually does: 
    A template is not a single function that magically handles all types at runtime. 
    Instead, when you compile the program, the compiler looks at every call to linearSearch(...) 
    and stamps out separate, specialized copies (linearSearch<int>, linearSearch<char>, linearSearch<double>) 
    for you automatically. You write the logic once, and the compiler does the copy-pasting.

    Why res and the return type are int, not T: 
    Even when you are searching for a char like 'e' or a double like 3.14, 
    the function is returning the position (index) where that item lives in the array (0, 1, 2, 3, 4, or -1). 
    An index is always an integer, regardless of what type of data is stored inside the array.

    Why return -1; is outside the for loop: 
    A very common beginner mistake is putting else return -1; inside the for loop. 
    If you did that, the function would check arr[0], see it doesn't match, and immediately 
    quit on the very first element without ever checking arr[1], arr[2], etc. 
    Placing return -1; after the loop ensures every element gets checked first.

    Type matching in linearSearch(arr, 5, key): 
    Because both arr[] and key use the same placeholder T, their types must match. 
    If you tried to pass intArr (an int array) with doubleKey (a double), 
    the compiler would get confused about whether T should be int or double and give you a compile error.
*/