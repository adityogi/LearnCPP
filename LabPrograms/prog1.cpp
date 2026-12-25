/*
Electricity Bill Calculator: Implement the following requirement: 
An electricity board charges the following rates to domestic users to discourage large consumption of energy:
    0 – 100 units: Rs 1.50 per unit
    101 – 200 units: Rs 1.80 per unit
    Beyond 200 units: Rs 2.50 per unit

All users are charged a minimum of Rs 50. 
If the total amount is more than Rs 300, an additional surcharge of 15% is added. 
The C++ program must read the names of users, number of units consumed, and display the calculated charges.
*/

// =========================================================================
// 1. HEADER FILES (Importing toolkits so C++ knows how to do specific tasks)
// =========================================================================

#include <iostream> // Lets us take input from the keyboard (cin) and print to the screen (cout)
#include <iomanip>  // "Input/Output Manipulators" - lets us format decimals (like showing Rs. 50.00 instead of 50)
#include <string>   // Lets us use the 'string' data type to store text (like a user's name)

// Tells C++ to use the standard (std) library automatically.
// Without this, we would have to write 'std::cout' and 'std::cin' every single time.
using namespace std;

// =========================================================================
// 2. THE MAIN FUNCTION (Where every C++ program starts running)
// =========================================================================
int main() {
    int n; // 'int' means integer (whole number). 'n' will store how many users we want to calculate bills for.

    cout << "Enter number of users: "; // 'cout' prints text to the screen. '<<' pushes data to the screen.
    cin >> n;                          // 'cin' reads what the user types and stores it in 'n'. '>>' pulls data from the keyboard.

    // =========================================================================
    // 3. THE FOR LOOP (Repeats the code inside { } 'n' times)
    // =========================================================================
    // int i = 0 : Start a counter variable 'i' at 0.
    // i < n     : Keep repeating as long as 'i' is less than 'n'.
    // i++       : Increase 'i' by 1 after each round of the loop.
    for (int i = 0; i < n; i++) {
        
        // Variables created inside the loop are fresh for each new user:
        string name;         // Stores text (the user's name)
        int units;           // Stores a whole number (electricity units used)
        double amount = 0.0; // 'double' stores decimal numbers (money). We start it at 0.0.

        // '\n' creates a blank new line for neat spacing.
        // We print 'i + 1' because computers count from 0, but humans count from 1 (User 1, User 2...).
        cout << "\nEnter name of user " << i + 1 << ": ";

        // IMPORTANT: When you press Enter after typing a number (like 'n' or 'units'),
        // that invisible "Enter" key (\n) stays stuck in the input buffer.
        // cin.ignore() throws away that leftover Enter key so getline() doesn't accidentally read an empty line.
        cin.ignore();

        // Reads an entire line of text, including spaces (e.g., "Rohan Sharma").
        // Normal 'cin >> name' would stop reading at the first space.
        getline(cin, name);

        cout << "Enter units consumed: ";
        cin >> units; // Reads the integer number of units

        // =========================================================================
        // 4. SLAB CALCULATION (Decision making with if / else if / else)
        // =========================================================================
        if (units <= 100) {
            // Case 1: 0 to 100 units -> Flat Rs. 1.50 per unit
            amount = units * 1.50;
        } else if (units <= 200) {
            // Case 2: 101 to 200 units
            // First 100 units cost Rs. 1.50 each.
            // Only the remaining units (units - 100) cost Rs. 1.80 each.
            amount = (100 * 1.50) + ((units - 100) * 1.80);
        } else {
            // Case 3: More than 200 units
            // First 100 units at Rs. 1.50 + next 100 units at Rs. 1.80 + anything left over (units - 200) at Rs. 2.50.
            amount = (100 * 1.50) + (100 * 1.80) + ((units - 200) * 2.50);
        }

        // =========================================================================
        // 5. MINIMUM CHARGE & SURCHARGE RULES
        // =========================================================================
        // If the calculated bill is less than Rs. 50, force it to be Rs. 50.
        if (amount < 50.0) {
            amount = 50.0;
        }

        // If the bill is over Rs. 300, add an extra 15% fee.
        // 'amount += amount * 0.15' is shorthand for 'amount = amount + (amount * 0.15)'.
        if (amount > 300.0) {
            amount += amount * 0.15;
        }

        // =========================================================================
        // 6. FORMATTING AND PRINTING THE OUTPUT
        // =========================================================================
        // 'fixed' tells C++ not to use scientific notation (like 5.2e+02).
        // 'setprecision(2)' forces all decimal numbers printed after this to show exactly 2 decimal places (e.g., 50.00).
        cout << fixed << setprecision(2);

        // Prints the final summary. 'endl' ends the line and moves the cursor to the next line.
        cout << "User: " << name << " | Units: " << units << " | Total Charge: Rs. " << amount << endl;
    } // End of the 'for' loop. If i < n is still true, it jumps back to the top of the loop.

    // Tells the operating system that the program finished successfully without errors.
    return 0;
}

/*
Three Key Concepts That Trip Up Beginners

    Why cin.ignore() is necessary: 
    When you type 2 for the number of users and hit Enter, C++ reads 2 into n, but leaves the Enter key (\n) sitting in the waiting queue. 
    If you immediately call getline(cin, name), it sees that leftover Enter key and thinks you typed a blank name. 
    cin.ignore() clears that single leftover character out of the way.

    Why units - 100 and units - 200 are used: 
    Electricity bills use tiered pricing. 
    If someone uses 250 units, they do not pay Rs. 2.50 for all 250 units. 
    They pay Rs. 1.50 for the first 100 (Rs. 150), Rs. 1.80 for the next 100 (Rs. 180), and Rs. 2.50 only for the final 50 units (250 - 200 = 50, which is Rs. 125). 
    Total before surcharge = Rs. 455.

    Why if is used separately for 50 and 300 (instead of else if): 
    The minimum charge and the surcharge are independent checks that happen after the slab math is done. 
    Because amount cannot be both less than 50 and greater than 300 at the same time, 
    checking them as two separate if statements keeps the logic clean and easy to read.
*/