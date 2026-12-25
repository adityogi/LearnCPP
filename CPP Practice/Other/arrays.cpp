#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    int marks[5] = {75, 66, 81, 96, 70}; // Declaration of Array with 5 elements
    // Indexing : 0, 1, 2, 3, 4
    // Printing Address of a value:
    cout << &marks[1] << endl;
    cout << sizeof(int) << endl;
    cout << marks[0] << endl;
    cout << marks << endl;
    return 0;
}