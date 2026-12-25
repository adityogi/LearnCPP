/*
POLYNOMIAL Class (Operator Overloading): 
Design and implement a C++ class POLYNOMIAL. 
The internal representation of a POLYNOMIAL is an array of terms, 
where each term contains a coefficient and an exponent (e.g., $2x^4$ has coefficient 2 and exponent 4). 

Implement a class containing constructors and the following capabilities:
    a. Overload the addition operator (+) to add two polynomials
    b. Overload the assignment operator (=) to assign one polynomial to another
    c. Overload the multiplication operator (*) to multiply two polynomials
    d. Overload the >> operator to enable input through cin
    e. Overload the << operator to enable output through coutA member function to compute 
       the value of the polynomial, given the value of $x$.
*/

// =========================================================================
// 1. HEADER FILES & NAMESPACE
// =========================================================================
#include <iostream> // Lets us use cin (input) and cout (output)
#include <cmath>    // Math toolkit: gives us pow() for powers (x^2) and fabs() for absolute value
using namespace std; // Saves us from writing 'std::' before cout, cin, etc.

// =========================================================================
// 2. DEFINING A STRUCT (A Mini-Container for One Term)
// =========================================================================
// A polynomial like 2x^4 + 3x^2 is made of individual "terms".
// Each term has two parts: a coefficient (2) and an exponent (4).
// A 'struct' bundles these two variables together into a single custom data type.
struct Term {
    double coeff; // Coefficient (can be a decimal, like 2.5)
    int exp;      // Exponent (whole number, like 4 in x^4)
};

// =========================================================================
// 3. DEFINING THE POLYNOMIAL CLASS
// =========================================================================
class POLYNOMIAL {
    // Private data (hidden from main() so it can't be accidentally corrupted):
    Term terms[50]; // An array that can hold up to 50 Term structs
    int numTerms;   // Keeps track of how many terms are actually stored right now

    // =====================================================================
    // PRIVATE HELPER FUNCTION: simplify()
    // =====================================================================
    // Cleans up the polynomial: sorts terms from highest power to lowest,
    // removes zero terms, and combines like terms (e.g., 2x^2 + 3x^2 -> 5x^2).
    void simplify() {
        // STEP A: Sort descending by exponent (highest power first)
        // This uses nested loops to compare every pair of terms.
        for (int i = 0; i < numTerms - 1; i++) {
            for (int j = i + 1; j < numTerms; j++) {
                // If term 'i' has a smaller exponent than term 'j', swap them!
                if (terms[i].exp < terms[j].exp) {
                    Term temp = terms[i];
                    terms[i] = terms[j];
                    terms[j] = temp;
                }
            }
        }

        // STEP B: Combine like terms (since they are sorted, matching exponents sit next to each other)
        int k = 0; // 'k' tracks the index of the cleaned-up array
        for (int i = 0; i < numTerms; i++) {
            // If a term has a coefficient of 0 (like 0x^2), skip it using 'continue'
            if (terms[i].coeff == 0) continue;

            // If we already placed at least one term (k > 0) AND the previous placed term
            // has the exact same exponent as the current term, add their coefficients together.
            if (k > 0 && terms[k - 1].exp == terms[i].exp) {
                terms[k - 1].coeff += terms[i].coeff;
            } else {
                // Otherwise, keep this term in the next clean slot 'k' and increment 'k'
                terms[k++] = terms[i];
            }
        }
        numTerms = k; // Update the total count of terms to the new, simplified count
    }

public:
    // =====================================================================
    // CONSTRUCTOR (Runs automatically whenever a new POLYNOMIAL is created)
    // =====================================================================
    // Starts every new polynomial with 0 terms so it doesn't hold random garbage data.
    POLYNOMIAL() { numTerms = 0; }

    // =====================================================================
    // OPERATOR OVERLOADING: Assignment (=)
    // =====================================================================
    // Teaches C++ what to do when you write: pCopy = p1;
    // 'const POLYNOMIAL& p' means: borrow 'p' directly (no copying) and promise not to change it.
    POLYNOMIAL& operator=(const POLYNOMIAL& p) {
        // 'this' is a pointer to the current object (pCopy). '&p' is the memory address of p1.
        // 'if (this != &p)' prevents a bug where someone writes p1 = p1 (copying to itself).
        if (this != &p) {
            numTerms = p.numTerms; // Copy the number of terms
            for (int i = 0; i < numTerms; i++) {
                terms[i] = p.terms[i]; // Copy each term one by one
            }
        }
        return *this; // Return the updated current object (allows chaining like p3 = p2 = p1)
    }

    // =====================================================================
    // OPERATOR OVERLOADING: Addition (+)
    // =====================================================================
    // Teaches C++ what to do when you write: p1 + p2;
    // The 'const' at the very end promises that adding won't modify p1.
    POLYNOMIAL operator+(const POLYNOMIAL& p) const {
        POLYNOMIAL res; // Create a brand new empty polynomial to hold the answer

        // Dump all terms from the first polynomial (p1) into 'res'
        for (int i = 0; i < numTerms; i++) res.terms[res.numTerms++] = terms[i];
        // Dump all terms from the second polynomial (p2) into 'res'
        for (int i = 0; i < p.numTerms; i++) res.terms[res.numTerms++] = p.terms[i];

        // Sort and combine any matching exponents automatically!
        res.simplify();
        return res; // Send the finished sum back
    }

    // =====================================================================
    // OPERATOR OVERLOADING: Multiplication (*)
    // =====================================================================
    // Teaches C++ what to do when you write: p1 * p2;
    POLYNOMIAL operator*(const POLYNOMIAL& p) const {
        POLYNOMIAL res; // Holds the product

        // Multiply EVERY term of p1 with EVERY term of p2 (just like algebra FOIL)
        for (int i = 0; i < numTerms; i++) {
            for (int j = 0; j < p.numTerms; j++) {
                // Algebra rule: (a * x^m) * (b * x^n) = (a * b) * x^(m + n)
                res.terms[res.numTerms].coeff = terms[i].coeff * p.terms[j].coeff; // Multiply coefficients
                res.terms[res.numTerms].exp = terms[i].exp + p.terms[j].exp;       // Add exponents
                res.numTerms++; // Move to the next empty slot
            }
        }
        res.simplify(); // Sort and combine like terms
        return res;
    }

    // =====================================================================
    // MEMBER FUNCTION: Evaluate the Polynomial for a given 'x'
    // =====================================================================
    double evaluate(double x) const {
        double sum = 0;
        for (int i = 0; i < numTerms; i++) {
            // pow(x, exp) calculates x raised to the power of exp.
            // Multiply by coeff and add to the running total.
            sum += terms[i].coeff * pow(x, terms[i].exp);
        }
        return sum;
    }

    // =====================================================================
    // FRIEND FUNCTION: Input Operator (>>)
    // =====================================================================
    // Teaches C++ what to do when you write: cin >> p1;
    // 'friend' gives this outside function special VIP access to private variables (terms, numTerms).
    friend istream& operator>>(istream& in, POLYNOMIAL& p) {
        cout << "Enter number of terms: ";
        in >> p.numTerms; // 'in' is just a nickname for 'cin'
        for (int i = 0; i < p.numTerms; i++) {
            cout << "Enter coefficient and exponent for term " << i + 1 << ": ";
            in >> p.terms[i].coeff >> p.terms[i].exp;
        }
        p.simplify(); // Clean up the input immediately
        return in;    // Return 'in' so you can chain inputs like: cin >> p1 >> p2;
    }

    // =====================================================================
    // FRIEND FUNCTION: Output Operator (<<)
    // =====================================================================
    // Teaches C++ what to do when you write: cout << p1;
    friend ostream& operator<<(ostream& out, const POLYNOMIAL& p) {
        // If there are no terms, just print "0"
        if (p.numTerms == 0) {
            out << "0";
            return out;
        }
        for (int i = 0; i < p.numTerms; i++) {
            // Print " + " before positive terms (except the very first term, i == 0)
            if (i > 0 && p.terms[i].coeff >= 0) out << " + ";
            // Print " - " before negative terms
            else if (p.terms[i].coeff < 0) out << " - ";

            // fabs() returns the positive version of a number (e.g., fabs(-3) is 3).
            // We use it because we already printed the " - " sign above!
            out << fabs(p.terms[i].coeff);

            // Only print "x^exp" if the exponent isn't 0 (since x^0 is just 1)
            if (p.terms[i].exp != 0) out << "x^" << p.terms[i].exp;
        }
        return out; // Return 'out' so you can chain outputs like: cout << p1 << endl;
    }
};

// =========================================================================
// 4. THE MAIN FUNCTION
// =========================================================================
int main() {
    // Create 5 empty POLYNOMIAL objects (the constructor sets numTerms = 0 for all of them)
    POLYNOMIAL p1, p2, pSum, pProd, pCopy;

    cout << "Input Polynomial 1:\n";
    cin >> p1; // Calls our overloaded 'operator>>'

    cout << "\nInput Polynomial 2:\n";
    cin >> p2; // Calls our overloaded 'operator>>'

    pSum = p1 + p2;  // Calls 'operator+' to add, then 'operator=' to store in pSum
    pProd = p1 * p2; // Calls 'operator*' to multiply, then 'operator=' to store in pProd
    pCopy = p1;      // Calls 'operator=' to copy p1 into pCopy

    // Calls our overloaded 'operator<<' to print each polynomial cleanly
    cout << "\nP1 = " << p1 << endl;
    cout << "P2 = " << p2 << endl;
    cout << "P1 + P2 = " << pSum << endl;
    cout << "P1 * P2 = " << pProd << endl;
    cout << "Copied Polynomial (P1) = " << pCopy << endl;

    double x;
    cout << "\nEnter value of x to evaluate P1: ";
    cin >> x;
    cout << "P1(" << x << ") = " << p1.evaluate(x) << endl;

    return 0;
}

/*
Four Key Concepts That Trip Up Beginners

    What is Operator Overloading? 
    Normally, C++ only knows how to use +, *, >>, and << on built-in types like int or double. 
    Operator overloading lets you teach C++ what those symbols mean for your own custom classes, 
    so you can write clean, math-like code (pSum = p1 + p2;) instead of clunky functions (pSum = p1.add(p2);).

    Why const POLYNOMIAL& p has both const and &: 
    The & (reference) means "don't waste time making a full copy of p—just look at the original." 
    The const means "I promise I will only read p and won't accidentally change it." 
    Together, they make your code both fast and safe.

    Why >> and << need friend: 
    When you write p1 + p2, the object on the left (p1) is a POLYNOMIAL, so operator+ can 
    live inside the POLYNOMIAL class. 
    When you write cout << p1, the object on the left is cout (an ostream), not a POLYNOMIAL. 
    Because of that, operator<< cannot be a regular member function—it 
    has to be an outside function marked friend so it can still peek at p1's private terms array.

    Why fabs() is used in operator<<: 
    If a term has coeff = -4, the else if prints " - ". 
    If you then printed coeff directly, the screen would show " - -4". 
    Using fabs(-4) turns it into 4, so the output cleanly reads " - 4".
*/