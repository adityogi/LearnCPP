#include <iostream>
using namespace std;

// Function overloading
void show(int x) {
    cout << "Integer: " << x << '\n';
}

void show(double x) {
    cout << "Double: " << x << '\n';
}

struct Number {
    int value;

    // Operator overloading
    Number operator+(const Number& other) const {
        return {value + other.value};
    }
};

int main() {
    show(5);
    show(2.5);

    Number a{2}, b{3};
    cout << "Sum: " << (a + b).value;

    return 0;
}