#include <iostream>
using namespace std;

int* demo() {

    int temp = 2;  // Automatic object

    cout << &temp << endl;  // Address of temp

    return &temp;  // WRONG: Returning address of local variable
}

int main() {

    int* ptr = demo();

    // cout << *ptr << endl; // Undefined behaviour

    return 0;
}