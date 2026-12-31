/*
Inheritance is an Object-Oriented Programming (OOP) concept that allows 
a class to derive members and behavior from another class.

It helps create relationships between classes without duplicating 
common functionality.

- A derived class can extend the functionality of its base class.
- Inheritance supports hierarchical class design and runtime polymorphism.
*/
#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    void eat() {
        cout << "Animal eats" << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

int main() {
    Dog d; // Creates an object (instance) named d of the derived class Dog.
    // Inherited member function
    d.eat();
    // Derived class member function
    d.bark();

    return 0;
}

/*
Dog d; creates an object (instance) named d of the derived class Dog.

Specifically, that single line performs the following steps:

⚬ Instantiates the class: 
    A class is just a blueprint or logical abstraction, whereas Dog d; 
    creates a real object of type Dog—much like declaring an int variable.
⚬ Allocates memory: 
    Defining the Animal and Dog classes does not allocate any memory; 
    memory is only allocated when the object d is created.
⚬ Invokes default constructors: 
    Because neither class defines a custom constructor, 
    the compiler automatically generates and calls their default constructors. In inheritance, the base class (Animal) constructor runs first, followed by the derived class (Dog) constructor.
⚬ Grants access to members: 
    Because Dog inherits from Animal using public inheritance, 
    all public members of Animal become public members of Dog. 
    This allows d to call both the inherited d.eat() function 
    and its own d.bark() function using the dot operator (.).
*/