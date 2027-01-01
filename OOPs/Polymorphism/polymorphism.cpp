#include <iostream>
using namespace std;

// Base Class
class Animal {
public:
    // Virtual function
    virtual void sound() {
        cout << "Animal makes a sound";
    }

    virtual ~Animal() = default; 
    // declares a virtual destructor for the Animal class and tells 
    // the compiler to generate its standard default implementation.
};

class Dog : public Animal { // Single/Simple Inheritance
public:
    // Override the base class function
    void sound() override {
        cout << "Dog barks";
    }
};

int main() {
    Dog d;

    // Base class pointer to derived class object
    Animal* a = &d;
    // Animal* a declares a pointer named a whose type is a 
    // pointer to the base class (Animal).
    // &d gets the memory address of the derived class object d (which is of type Dog).
    /*
    n C++, a base-class pointer is allowed to point to an object of 
    any class derived from that base. Because Dog inherits from Animal (a Dog is-a Animal), 
    storing &d inside Animal* a is completely valid. 

    If sound() were not declared virtual in Animal, a->sound() 
    would use early binding based on the pointer type and print "Animal makes a sound" instead.
    */


    a->sound(); 
    // -> is used to call a member function on an object through a pointer. 

    return 0;
}