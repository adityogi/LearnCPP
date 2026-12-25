/*
Departmental Store Shopping List: 
Design and implement a C++ program using a class to process a shopping list for a departmental store. 
The list includes details such as the Code No., Name, and Price of each item, 
and operations like adding items, deleting items from the list, and printing the total value of an order.
*/

// =========================================================================
// 1. HEADER FILES & NAMESPACE
// =========================================================================
#include <iostream>  // Lets us print to the screen (cout) and read from the keyboard (cin)
#include <string>    // Lets us use the 'string' data type to store text (like item names)
using namespace std; // Saves us from writing 'std::' before cout, cin, and string

// =========================================================================
// 2. DEFINING THE CLASS (Blueprint for a Shopping List)
// =========================================================================
class ShoppingList {
    // Everything here is 'private' by default—only functions inside this class can touch them.
    // We use 3 "parallel arrays" (each can hold up to 50 items).
    // Index 0 in all three arrays belongs to the 1st item; index 1 belongs to the 2nd item, etc.
    int itemCode[50];     // Stores the numeric code for each item
    string itemName[50];  // Stores the name of each item
    float itemPrice[50];  // Stores the price (with decimals) of each item
    int count;            // Keeps track of how many items are CURRENTLY in the list

public:
    // =====================================================================
    // CONSTRUCTOR (Automatically runs once when a ShoppingList is created)
    // =====================================================================
    // Notice it has the EXACT same name as the class and NO return type (not even void).
    // It sets 'count' to 0 so the shopping list starts empty instead of holding garbage numbers.
    ShoppingList() { count = 0; }

    // =====================================================================
    // MEMBER FUNCTION 1: Adding a New Item
    // =====================================================================
    void addItem() {
        // 'count' acts as the index of the next empty slot in our arrays.
        // If count is 0, we fill slot 0. Next time, count is 1, so we fill slot 1.
        cout << "Enter Item Code: ";
        cin >> itemCode[count];

        cout << "Enter Item Name: ";
        cin.ignore(); // Clears the leftover 'Enter' key (\n) from cin >> itemCode[count]
        getline(cin, itemName[count]); // Reads the full item name, including spaces

        cout << "Enter Item Price: ";
        cin >> itemPrice[count];

        count++; // We added 1 item, so increase the total item count by 1
        cout << "Item added successfully.\n";
    }

    // =====================================================================
    // MEMBER FUNCTION 2: Deleting an Item by its Code
    // =====================================================================
    void deleteItem() {
        int code;     // Stores the item code the user wants to delete
        int pos = -1; // Stores the index where we find that item.
                      // We start at -1 because -1 is NOT a valid array index (arrays start at 0).
                      // If pos is still -1 after searching, we know the item wasn't found.

        cout << "Enter Item Code to delete: ";
        cin >> code;

        // STEP 1: Search through all existing items to find the matching code.
        for (int i = 0; i < count; i++) {
            if (itemCode[i] == code) {
                pos = i; // Remember the exact slot (index) where we found it
                break;   // Stop searching early since we already found it
            }
        }

        // STEP 2: If the item wasn't found, tell the user and exit this function early.
        if (pos == -1) {
            cout << "Item not found.\n";
            return; // 'return;' immediately exits a void function
        }

        // STEP 3: Shift all items AFTER 'pos' one spot to the left to close the gap.
        // Example: If we have [101, 102, 103] and delete 101 (pos = 0):
        //   slot 0 gets slot 1 (102)
        //   slot 1 gets slot 2 (103)
        // We stop at 'count - 1' so 'i + 1' doesn't go past the last valid item.
        for (int i = pos; i < count - 1; i++) {
            itemCode[i] = itemCode[i + 1];
            itemName[i] = itemName[i + 1];
            itemPrice[i] = itemPrice[i + 1];
        }

        count--; // Shrink the active size of the list by 1
        cout << "Item deleted successfully.\n";
    }

    // =====================================================================
    // MEMBER FUNCTION 3: Displaying the List and Total Bill
    // =====================================================================
    void displayTotal() {
        float total = 0; // Accumulator variable to sum up all item prices

        // '\t' inserts a Tab space so the columns line up neatly like a table.
        cout << "\nCode\tName\t\tPrice\n";
        cout << "--------------------------------\n";

        // Loop through every active item (from index 0 up to count - 1)
        for (int i = 0; i < count; i++) {
            cout << itemCode[i] << "\t" << itemName[i] << "\t\tRs. " << itemPrice[i] << endl;
            total += itemPrice[i]; // Shorthand for: total = total + itemPrice[i]
        }

        cout << "--------------------------------\n";
        cout << "Total Order Value: Rs. " << total << endl;
    }
}; // End of class definition (always needs a semicolon!)

// =========================================================================
// 3. THE MAIN FUNCTION (Menu-Driven Program Loop)
// =========================================================================
int main() {
    ShoppingList list; // Creates a ShoppingList object named 'list' (automatically runs the constructor, setting count = 0)
    int choice;        // Stores the user's menu selection (1, 2, 3, or 4)

    // A 'do-while' loop runs the code inside { } AT LEAST ONCE, then checks the condition at the bottom.
    // This is ideal for menus because you always want to show the menu before asking if the user wants to quit.
    do {
        cout << "\n1. Add Item\n2. Delete Item\n3. Display List & Total\n4. Exit\nEnter choice: ";
        cin >> choice;

        // 'switch' checks the value of 'choice' and jumps straight to the matching 'case'.
        switch (choice) {
            case 1: list.addItem(); break;      // 'break;' stops it from running the next case below it
            case 2: list.deleteItem(); break;
            case 3: list.displayTotal(); break;
            case 4: cout << "Exiting...\n"; break;
            default: cout << "Invalid choice!\n"; // Runs if the user types anything other than 1, 2, 3, or 4
        }
    } while (choice != 4); // Keep repeating the menu as long as the user did NOT pick 4

    return 0; // Program finished successfully
}

/*
Four Key Concepts That Trip Up Beginners

    How "Parallel Arrays" work: 
    Instead of creating a separate Item class, 
    this program uses three arrays of the same size (itemCode[50], itemName[50], itemPrice[50]). 
    They are linked by their index number—so itemCode[2], itemName[2], and itemPrice[2] 
    all describe the exact same third item.

    Why deleteItem() shifts elements left: 
    In C++, fixed-size arrays cannot actually shrink or have a slot "erased" from the middle. 
    To delete an item, you overwrite it by sliding every item after it one step to the left, 
    and then reduce count by 1 so the program ignores the leftover duplicate at the end.

    Why pos starts at -1: 
    Valid array positions are 0, 1, 2, .... 
    Starting pos at -1 gives you a safe "not found" flag. 
    If the loop finishes and pos is still -1, you know the code wasn't in the list.

    Why do-while is used instead of while: 
    With a regular while (choice != 4) loop, choice wouldn't have a value yet on the very first check. 
    A do-while loop guarantees the menu prints first, reads choice, and only then checks whether to repeat.
*/