/*
STUDENT Class: 
Design and implement a class STUDENT with attributes like roll number, name, and 3 test marks. 
Implement member functions:

    a. to read student data like name and test marks,
    b. to compute average marks (considering best two out of three test marks), and
    c. to display the student information.

    Declare an array of STUDENT objects in the main function, 
    and use a static data member to generate a unique student roll number.
*/

// =========================================================================
// 1. HEADER FILES & NAMESPACE
// =========================================================================
#include <iostream> // Lets us use cout (print to screen) and cin (read from keyboard)
#include <string>   // Lets us use the 'string' type to store text like student names
using namespace std; // Saves us from typing 'std::' before cout, cin, and string

// =========================================================================
// 2. DEFINING A CLASS (A Blueprint for a Student)
// =========================================================================
// Think of a 'class' like a blank form or blueprint. It doesn't hold a real
// student yet—it just defines what data and actions every student will have.
class STUDENT {
    // By default, everything at the top of a class is 'private'.
    // 'private' means outside code (like main()) cannot directly touch or mess up these variables.
    int rollNo;            // Stores this specific student's unique roll number
    string name;           // Stores this specific student's name
    float marks[3];        // An array (a mini-list) that holds 3 decimal numbers: marks[0], marks[1], marks[2]
    float avg;             // Stores this student's best-two average
    // 'static' means this variable is SHARED by ALL students, not owned by just one.
    // Instead of every student having their own counter, there is only ONE rollCounter for the whole class.
    static int rollCounter;

// 'public:' means anything below this line CAN be used by main() and other parts of the program.
public:
    // =====================================================================
    // MEMBER FUNCTION 1: Reading Student Data
    // =====================================================================
    // 'void' means this function performs an action and doesn't send back a value.
    void readData() {
        // Assigns the current value of rollCounter to rollNo, THEN increases rollCounter by 1.
        // Example: Student 1 gets rollNo = 1 (counter becomes 2). Student 2 gets rollNo = 2 (counter becomes 3).
        rollNo = rollCounter++;

        cout << "\nEnter Name for Roll No " << rollNo << ": ";

        // Clears the leftover 'Enter' key (\n) from the previous cin >> input
        // so getline() doesn't accidentally read an empty line.
        cin.ignore();
        getline(cin, name); // Reads the full name, including spaces

        cout << "Enter 3 test marks: ";
        // Loops 3 times (i = 0, 1, 2) to fill the marks array one slot at a time.
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    // =====================================================================
    // MEMBER FUNCTION 2: Computing the Best-Two Average
    // =====================================================================
    void computeAverage() {
        // Step 1: Find the lowest mark out of the 3.
        // Assume the first mark (marks[0]) is the smallest to start.
        float minMark = marks[0];

        // If the 2nd mark is smaller, update minMark.
        if (marks[1] < minMark) minMark = marks[1];
        // If the 3rd mark is smaller, update minMark.
        if (marks[2] < minMark) minMark = marks[2];

        // Step 2: Add all 3 marks, subtract the smallest one, and divide by 2.
        // '2.0f' tells C++ to treat 2.0 as a float (decimal) so it doesn't chop off decimals.
        avg = (marks[0] + marks[1] + marks[2] - minMark) / 2.0f;
    }

    // =====================================================================
    // MEMBER FUNCTION 3: Displaying Student Info
    // =====================================================================
    void display() {
        // Prints all the stored details for this specific student in one neat line.
        cout << "Roll No: " << rollNo << " | Name: " << name
             << " | Marks: " << marks[0] << ", " << marks[1] << ", " << marks[2]
             << " | Best-Two Avg: " << avg << endl;
    }
}; // IMPORTANT: Every class definition in C++ must end with a semicolon!

// =========================================================================
// 3. INITIALIZING THE STATIC VARIABLE
// =========================================================================
// Because 'rollCounter' is shared across the whole class (not tied to one student),
// C++ requires us to give it a starting value OUTSIDE the class.
// 'STUDENT::' (the scope resolution operator) means "rollCounter belongs to the STUDENT class".
int STUDENT::rollCounter = 1;

// =========================================================================
// 4. THE MAIN FUNCTION (Where the program actually starts running)
// =========================================================================
int main() {
    int n; // Stores how many students the user wants to enter
    cout << "Enter number of students: ";
    cin >> n;

    // Creates an array of 50 STUDENT objects (s[0], s[1], ..., s[49]).
    // Each slot in 's' is its own separate student with its own rollNo, name, marks, and avg.
    STUDENT s[50];

    // Loop 1: Collect data and calculate the average for each of the 'n' students.
    for (int i = 0; i < n; i++) {
        // The dot '.' operator accesses a function belonging to a specific object.
        s[i].readData();       // Calls readData() for student number i
        s[i].computeAverage(); // Calls computeAverage() for student number i
    }

    cout << "\n--- Student Information ---\n";

    // Loop 2: Display the information for all 'n' students.
    for (int i = 0; i < n; i++) {
        s[i].display(); // Calls display() for student number i
    }

    return 0; // Signals that the program finished without errors
}

/*
Four Key Concepts That Trip Up Beginners

    Class vs. Object: 
    class STUDENT is just a blueprint—it doesn't store any actual student data on its own. 
    When you write STUDENT s[50]; in main(), you are creating 50 actual objects (real students) from that blueprint. 
    s[0] is the first student, s[1] is the second, and so on.

    Why static int rollCounter is special: 
    Normal variables like name or marks are duplicated for every student (s[0] has a name, s[1] has a different name). 
    A static variable is created only once in memory and shared by all students. 
    That is why when s[0] increments rollCounter from 1 to 2, s[1] sees 2 instead of starting over at 1.

    How rollNo = rollCounter++; works: 
    The ++ after the variable is called post-increment. 
    It means "use the current value first, then add 1." 
    So if rollCounter is 1, rollNo gets 1, and immediately afterward rollCounter becomes 2.

    The Best-Two Average Shortcut: 
    Instead of sorting all 3 marks from highest to lowest, 
    it is much simpler to find the single lowest mark (minMark), add all three together, and subtract minMark. 
    That leaves you with the exact sum of the top two marks, which you then divide by 2.0f.
*/