/*
Generic Queue Class: 
Write a C++ program using a generic class to implement a queue of integers, floating point numbers, 
and strings. Support queue operations like insert, delete, and display in the queue class
.
*/

// =========================================================================
// 1. HEADER FILES & NAMESPACE
// =========================================================================
#include <iostream>  // Lets us use cout (print to screen) and endl (new line)
#include <string>    // Lets us use the 'string' data type so we can make a Queue of text
using namespace std; // Saves us from typing 'std::' before cout, string, and endl

// =========================================================================
// 2. THE GENERIC CLASS TEMPLATE (A Reusable Blueprint for ANY Type of Queue)
// =========================================================================
// Think of a Queue like a line at a movie theater:
// First-In, First-Out (FIFO) — the first person to enter the line is the first to leave.
//
// 'template <typename T>' tells C++: "I am building a generic Queue.
// 'T' is a placeholder for whatever data type the user chooses later (int, float, string, etc.)."
template <typename T>
class Queue {
    // Private data (hidden from main() so nobody can accidentally break the line):
    T arr[50];       // An array that can hold up to 50 items of type 'T' (indexes 0 through 49)
    int front, rear; // Two index trackers:
                     // 'front' points to the FIRST item in line (the next one to be removed)
                     // 'rear'  points to the LAST item in line (where new items are added)

public:
    // =====================================================================
    // CONSTRUCTOR (Sets up a brand-new, empty Queue)
    // =====================================================================
    // ': front(-1), rear(-1)' initializes both trackers to -1.
    // Why -1? Because index 0 is a valid slot in the array!
    // Setting them to -1 is our way of saying "the line is currently completely empty."
    Queue() : front(-1), rear(-1) {}

    // =====================================================================
    // OPERATION 1: insert (Adding an item to the BACK of the line)
    // =====================================================================
    void insert(T val) {
        // Check if the array is full. Since indexes go from 0 to 49,
        // if 'rear' is already at 49, there is no more room.
        if (rear == 49) {
            cout << "Queue Overflow!\n"; // "Overflow" = trying to add to a full queue
            return; // Stop the function immediately
        }

        // If this is the VERY FIRST item being added to an empty queue,
        // move 'front' from -1 to 0 so it points to the first item.
        if (front == -1) front = 0;

        // PRE-INCREMENT (++rear): First increase 'rear' by 1 (e.g., -1 becomes 0, or 0 becomes 1),
        // THEN store 'val' at that new index in the array.
        arr[++rear] = val;
        cout << "Inserted: " << val << endl;
    }

    // =====================================================================
    // OPERATION 2: remove (Removing an item from the FRONT of the line)
    // =====================================================================
    void remove() {
        // If 'front' is -1 (never had items) OR 'front > rear' (all items were already removed),
        // the queue is empty and there is nothing to delete.
        if (front == -1 || front > rear) {
            cout << "Queue Underflow!\n"; // "Underflow" = trying to remove from an empty queue
            return;
        }

        // POST-INCREMENT (front++): First print the item currently at arr[front],
        // THEN move 'front' forward by 1 so the next person in line is now at the front.
        cout << "Deleted: " << arr[front++] << endl;

        // If 'front' just stepped past 'rear', that means we just deleted the LAST remaining item.
        // Reset both back to -1 so the queue is fresh and ready to be reused from index 0!
        if (front > rear) {
            front = rear = -1;
        }
    }

    // =====================================================================
    // OPERATION 3: display (Printing everyone currently in line)
    // =====================================================================
    void display() {
        // Check if the queue is empty before trying to print
        if (front == -1 || front > rear) {
            cout << "Queue is empty.\n";
            return;
        }

        cout << "Queue elements: ";
        // Loop from 'front' all the way to 'rear' (inclusive) and print each item
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

// =========================================================================
// 3. THE MAIN FUNCTION (Creating 3 Different Queues from 1 Template)
// =========================================================================
int main() {
    // ---------------------------------------------------------------------
    // TEST 1: Integer Queue
    // ---------------------------------------------------------------------
    cout << "--- Integer Queue ---\n";
    // 'Queue<int>' tells the compiler: "Take the Queue template and replace 'T' with 'int'."
    Queue<int> qInt;
    qInt.insert(10); // Line: [10]       (front = 0, rear = 0)
    qInt.insert(20); // Line: [10, 20]   (front = 0, rear = 1)
    qInt.display();  // Prints: 10 20
    qInt.remove();   // Removes 10 (First-In, First-Out!). Now front = 1, rear = 1
    qInt.display();  // Prints: 20

    // ---------------------------------------------------------------------
    // TEST 2: Float Queue
    // ---------------------------------------------------------------------
    cout << "\n--- Float Queue ---\n";
    // 'Queue<float>' tells the compiler: "Replace 'T' with 'float'."
    Queue<float> qFloat;
    qFloat.insert(1.5f); // The 'f' marks 1.5 as a float (single-precision decimal)
    qFloat.insert(2.8f);
    qFloat.display();    // Prints: 1.5 2.8
    qFloat.remove();     // Removes 1.5
    qFloat.display();    // Prints: 2.8

    // ---------------------------------------------------------------------
    // TEST 3: String Queue
    // ---------------------------------------------------------------------
    cout << "\n--- String Queue ---\n";
    // 'Queue<string>' tells the compiler: "Replace 'T' with 'string'."
    Queue<string> qStr;
    qStr.insert("Apple");
    qStr.insert("Banana");
    qStr.display(); // Prints: Apple Banana
    qStr.remove();  // Removes Apple
    qStr.display(); // Prints: Banana

    return 0; // Program finished successfully
}

/*
Four Key Concepts That Trip Up Beginners

    Class Template vs. Function Template: 
    In Experiment 7, you didn't have to write linearSearch<int>(...) because C++ could guess T
     from the arguments you passed in. 
     With a class template like Queue, you usually have to explicitly tell C++ what type to use inside 
     angle brackets when creating the object: Queue<int>, Queue<float>, or Queue<string>.

    The difference between ++rear and front++:
        In arr[++rear] = val;, ++rear is pre-increment (increment first, then use). 
        If rear is -1, it becomes 0 first, and then val is placed in arr[0].

        In arr[front++], front++ is post-increment (use first, then increment). 
        It prints arr[0] first, and then moves front to 1.

    How remove() actually "deletes" an item: 
    Notice that remove() doesn't physically erase the value from the array—it just moves the front tracker 
    one step forward. Because display() only prints from front to rear, anything sitting before front is 
    ignored and effectively gone.

    Why front = rear = -1; matters: 
    If you insert 2 items (front = 0, rear = 1) and then remove both (front becomes 2), 
    front is now greater than rear.
    Resetting both to -1 when the queue becomes empty lets the queue start fresh from 
    index 0 again instead of wasting the earlier slots.
*/