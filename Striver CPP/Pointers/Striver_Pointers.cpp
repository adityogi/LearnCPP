// Striver | Master Pointers in C++ | 13:19 to 21:20
// https://www.youtube.com/watch?v=1JLu_KpTI9k&t=799s
// Run with: clang++ -std=c++17 Striver_Pointers.cpp -o pointers && ./pointers
// Predict each output before running. Memory addresses can vary between runs.

#include <iostream>
using namespace std;

int main() {
    // 13:19 | Copying a pointer copies the address
    int value = 10;
    int* first = &value;  // &value asks for the address of value.
    int* second = first;  // Both pointers now hold the same address.

    cout << "1. Copying a pointer\n";
    cout << "first  = " << first << '\n';
    cout << "second = " << second << '\n';

    // In a declaration, int* means "pointer to an int".
    // In an expression, *second means "the int at the stored address".
    *second = 27;
    cout << value << ' ' << *first << ' ' << *second << '\n'; // 27 27 27

    int other = 50;
    second = &other;  // Without *, we change the address held by second.
    cout << *first << ' ' << *second << '\n'; // 27 50

    // 14:25 | Pointer to const: can change WHERE it points.
    int a = 10;
    int b = 20;
    const int* reader = &a;
    cout << "\n2. Pointer to const\n";
    cout << *reader << '\n'; // 10
    // *reader = 99;         // Error: writing through reader is forbidden.
    reader = &b;             // OK: reader can point to another int.
    cout << *reader << '\n'; // 20
    b = 25;                  // b itself is still a normal, writable int.
    cout << *reader << '\n'; // 25

    // 16:19 | Const pointer: can change WHAT is stored there.
    int* const fixedPtr = &a;
    cout << "\n3. Const pointer\n";
    // fixedPtr = &b;        // Error: fixedPtr must keep pointing to a.
    *fixedPtr = 99;          // OK: we can write to a through fixedPtr.
    cout << a << '\n';       // 99

    // 18:05 | Array elements sit next to one another in memory.
    int values[] = {10, 20, 30, 40};
    int* p = values;         // Same as int* p = &values[0] here.
    cout << "\n4. Array traversal\n";
    cout << "Bytes per int = " << sizeof(int) << '\n';
    cout << *p << '\n';       // 10
    cout << *(p + 2) << '\n'; // 30: move two elements, then read.
    cout << *p + 2 << '\n';   // 12: read 10, then add 2.
    // Neither expression above changes p. Use ++p to move p itself.

    const int n = 4;
    for (int i = 0; i < n; ++i) {
        // p + i is the address. *(p + i) is the same value as values[i].
        cout << "values[" << i << "] at " << (p + i)
             << " holds " << *(p + i) << '\n';
    }

    // p + n is a valid stopping position, one past the last element.
    // Never read *(p + n) or form p + n + 1.
    for (int* current = p; current != p + n; ++current) {
        cout << *current << ' ';  // 10 20 30 40
    }
    cout << '\n';

    // 21:12 | Practice prompt: double an integer through a pointer.
    // Try writing the missing operation yourself before reading below.
    int score = 7;
    int* ptr = &score;

    // My solution: read the original int, double it and write it back.
    *ptr = *ptr * 2;
    cout << "\n5. Doubled score = " << score << '\n'; // 14
    return 0;
}
