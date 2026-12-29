#include <iostream>
using namespace std;

int* demo() {

    // Dynamically allocate an integer
    // Initialize it with 10
    // Store its address in temp

    int* temp = new int{10};

    cout << temp << endl;   // Address
    cout << *temp << endl;  // Value

    return temp;  // Return the address
}

int main() {

    int* ptr = demo();

    cout << ptr << endl;   // Same address
    cout << *ptr << endl;  // 10

    delete ptr;     // Object inside it is deleted; Release allocated memory
    cout << ptr << endl;
    cout << *ptr << endl; // Garbage Value
    ptr = nullptr;  // Reset the pointer

    return 0;
}