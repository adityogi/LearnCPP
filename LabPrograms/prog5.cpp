/*
Abstract Class SHAPE: 
Design and implement a C++ program to create an abstract class SHAPE to represent any shape in general. 
The class should have two pure virtual functions to read dimensions and to compute the area. 
Create three derived classes—CIRCLE, RECTANGLE, and SQUARE—by inheriting the features of class SHAPE. 
Implement the functions to read and compute the area, and add constructors and a 
method to display the results as required (assume appropriate attributes).
*/

// =========================================================================
// 1. HEADER FILE & NAMESPACE
// =========================================================================
#include <iostream>  // Lets us use cout (print to screen) and cin (read from keyboard)
using namespace std; // Saves us from typing 'std::' before cout, cin, and endl

// =========================================================================
// 2. THE ABSTRACT BASE CLASS (The Master Blueprint)
// =========================================================================
// 'SHAPE' is a parent (base) class. Because it contains at least one
// "pure virtual function" (= 0), it is called an ABSTRACT CLASS.
// You CANNOT create a generic SHAPE object directly (e.g., 'SHAPE x;' is illegal),
// because a generic "shape" doesn't have a specific area formula!
class SHAPE {
// 'protected:' is a middle ground between 'private' and 'public':
// - Outside code (like main()) CANNOT touch 'area'.
// - Child classes (CIRCLE, RECTANGLE, SQUARE) CAN directly use and modify 'area'.
protected:
    double area; // Every shape will inherit this variable to store its calculated area

public:
    // CONSTRUCTOR with an "initializer list" ': area(0)'
    // This is just a clean, fast way of writing: SHAPE() { area = 0; }
    SHAPE() : area(0) {}

    // PURE VIRTUAL FUNCTIONS ('virtual' + '= 0')
    // Think of these as a strict contract: "Any child class that inherits from SHAPE
    // MUST write its own version of readDimensions() and computeArea()."
    virtual void readDimensions() = 0;
    virtual void computeArea() = 0;

    // REGULAR VIRTUAL FUNCTION (Has a default body, no '= 0')
    // Child classes CAN replace (override) this if they want, or just use this default version.
    virtual void display() {
        cout << "Area = " << area << endl;
    }

    // VIRTUAL DESTRUCTOR
    // Runs automatically when an object is destroyed/cleaned up from memory.
    // Making it 'virtual' is a C++ best practice whenever a class has virtual functions,
    // ensuring child objects are cleaned up properly if deleted through a SHAPE* pointer.
    virtual ~SHAPE() {}
};

// =========================================================================
// 3. DERIVED CLASS 1: CIRCLE
// =========================================================================
// ': public SHAPE' means CIRCLE inherits everything from SHAPE (like 'area').
class CIRCLE : public SHAPE {
    double radius; // Private by default; only CIRCLE needs a radius

public:
    // Constructor: starts radius at 0
    CIRCLE() : radius(0) {}

    // 'override' is a safety check: it tells the compiler "I am intentionally replacing
    // a virtual function from SHAPE." If you make a typo in the name, the compiler warns you.
    void readDimensions() override {
        cout << "Enter radius of Circle: ";
        cin >> radius;
    }

    void computeArea() override {
        // CIRCLE can directly write to 'area' because 'area' is 'protected' in SHAPE
        area = 3.14159 * radius * radius;
    }

    void display() override {
        cout << "Circle Area = " << area << endl;
    }
};

// =========================================================================
// 4. DERIVED CLASS 2: RECTANGLE
// =========================================================================
class RECTANGLE : public SHAPE {
    double length, breadth; // Only RECTANGLE needs length and breadth

public:
    // Constructor: starts both length and breadth at 0
    RECTANGLE() : length(0), breadth(0) {}

    void readDimensions() override {
        cout << "Enter length and breadth of Rectangle: ";
        cin >> length >> breadth; // Reads two numbers separated by a space or Enter
    }

    void computeArea() override {
        area = length * breadth;
    }

    void display() override {
        cout << "Rectangle Area = " << area << endl;
    }
};

// =========================================================================
// 5. DERIVED CLASS 3: SQUARE
// =========================================================================
class SQUARE : public SHAPE {
    double side; // Only SQUARE needs a single side length

public:
    SQUARE() : side(0) {}

    void readDimensions() override {
        cout << "Enter side of Square: ";
        cin >> side;
    }

    void computeArea() override {
        area = side * side;
    }

    void display() override {
        cout << "Square Area = " << area << endl;
    }
};

// =========================================================================
// 6. THE MAIN FUNCTION (Demonstrating Polymorphism)
// =========================================================================
int main() {
    // 'SHAPE* ptr;' creates a POINTER that can hold the memory address of ANY SHAPE
    // (including any child of SHAPE: CIRCLE, RECTANGLE, or SQUARE).
    // Note: We cannot create a 'SHAPE' object, but a 'SHAPE*' pointer is completely allowed!
    SHAPE* ptr;

    // Create actual objects of the three concrete child classes
    CIRCLE c;
    RECTANGLE r;
    SQUARE s;

    // --- Using the pointer with CIRCLE ---
    // '&c' means "the memory address of object c". Now 'ptr' points to 'c'.
    ptr = &c;
    // The arrow '->' operator is used to call functions through a POINTER
    // (just like '.' is used for normal objects).
    // Because the functions are 'virtual', C++ checks what 'ptr' is ACTUALLY pointing to (a CIRCLE)
    // and runs CIRCLE's versions of these three functions!
    ptr->readDimensions();
    ptr->computeArea();
    ptr->display();

    // --- Reusing the EXACT SAME pointer with RECTANGLE ---
    ptr = &r; // Now 'ptr' points to 'r'
    ptr->readDimensions(); // Runs RECTANGLE's readDimensions()
    ptr->computeArea();    // Runs RECTANGLE's computeArea()
    ptr->display();        // Runs RECTANGLE's display()

    // --- Reusing the EXACT SAME pointer with SQUARE ---
    ptr = &s; // Now 'ptr' points to 's'
    ptr->readDimensions(); // Runs SQUARE's readDimensions()
    ptr->computeArea();    // Runs SQUARE's computeArea()
    ptr->display();        // Runs SQUARE's display()

    return 0; // Program finished successfully
}

/*
Four Key Concepts That Trip Up Beginners

    What is an Abstract Class (= 0)? 
    An abstract class is an incomplete blueprint meant only to be inherited from. 
    Putting = 0 at the end of a virtual function makes it a pure virtual function, 
    which forces every child class (CIRCLE, RECTANGLE, SQUARE) to provide its own implementation. 
    If a child class forgets to implement computeArea(), the compiler will refuse to let you create 
    objects of that child class.

    Why protected instead of private? 
    If double area; were private inside SHAPE, then CIRCLE, RECTANGLE, and SQUARE 
    would not be allowed to write area = ...; inside their computeArea() functions. 
    Marking it protected keeps it hidden from main() while sharing it with all child classes.

    Why use SHAPE* ptr instead of just c.display()? 
    This demonstrates runtime polymorphism ("many forms"). 
    The exact same lines of code (ptr->readDimensions(); ptr->computeArea(); ptr->display();) 
    behave completely differently depending on which object ptr is currently pointing to. 
    In larger programs, this lets you store circles, rectangles, 
    and squares together in a single SHAPE* array and loop through them all at once.

    Arrow (->) vs. Dot (.): 
    When you have a regular object like c, you access its functions with a dot: c.display(). 
    When you have a pointer to an object like ptr, you use the arrow operator: ptr->display(). 
    It is shorthand for "go to the object at this memory address and call its display() function."
*/