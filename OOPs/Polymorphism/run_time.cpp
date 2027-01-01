#include <iostream>
using namespace std;

class Animal {
public:
    // Virtual function
    virtual void sound() const {
        cout << "Animal sound\n";
    }

    virtual ~Animal() = default;
};

class Dog : public Animal {
public:
    // Override base class function
    void sound() const override {
        cout << "Dog barks\n";
    }
};

class Cat : public Animal {
public:
    void sound() const override {
        cout << "Cat meows\n";
    }
};

int main() {
    Dog dog;
    Cat cat;

    // Base class pointer to Dog object
    Animal* animal = &dog;
    animal->sound(); 

    // Reassign pointer to Cat object
    animal = &cat;
    animal->sound(); 

    return 0;
}