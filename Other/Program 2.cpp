#include <iostream>
#include <cmath>
using namespace std;

struct Term {
    double coeff;
    int exp;
};

class POLYNOMIAL {
    Term terms[50];
    int numTerms;

    void simplify() {
        // Sort descending by exponent
        for (int i = 0; i < numTerms - 1; i++) {
            for (int j = i + 1; j < numTerms; j++) {
                if (terms[i].exp < terms[j].exp) {
                    Term temp = terms[i];
                    terms[i] = terms[j];
                    terms[j] = temp;
                }
            }
        }
        // Combine like terms
        int k = 0;
        for (int i = 0; i < numTerms; i++) {
            if (terms[i].coeff == 0) continue;
            if (k > 0 && terms[k - 1].exp == terms[i].exp) {
                terms[k - 1].coeff += terms[i].coeff;
            } else {
                terms[k++] = terms[i];
            }
        }
        numTerms = k;
    }

public:
    POLYNOMIAL() { numTerms = 0; }

    POLYNOMIAL& operator=(const POLYNOMIAL& p) {
        if (this != &p) {
            numTerms = p.numTerms;
            for (int i = 0; i < numTerms; i++) {
                terms[i] = p.terms[i];
            }
        }
        return *this;
    }

    POLYNOMIAL operator+(const POLYNOMIAL& p) const {
        POLYNOMIAL res;
        for (int i = 0; i < numTerms; i++) res.terms[res.numTerms++] = terms[i];
        for (int i = 0; i < p.numTerms; i++) res.terms[res.numTerms++] = p.terms[i];
        res.simplify();
        return res;
    }

    POLYNOMIAL operator*(const POLYNOMIAL& p) const {
        POLYNOMIAL res;
        for (int i = 0; i < numTerms; i++) {
            for (int j = 0; j < p.numTerms; j++) {
                res.terms[res.numTerms].coeff = terms[i].coeff * p.terms[j].coeff;
                res.terms[res.numTerms].exp = terms[i].exp + p.terms[j].exp;
                res.numTerms++;
            }
        }
        res.simplify();
        return res;
    }

    double evaluate(double x) const {
        double sum = 0;
        for (int i = 0; i < numTerms; i++) {
            sum += terms[i].coeff * pow(x, terms[i].exp);
        }
        return sum;
    }

    friend istream& operator>>(istream& in, POLYNOMIAL& p) {
        cout << "Enter number of terms: ";
        in >> p.numTerms;
        for (int i = 0; i < p.numTerms; i++) {
            cout << "Enter coefficient and exponent for term " << i + 1 << ": ";
            in >> p.terms[i].coeff >> p.terms[i].exp;
        }
        p.simplify();
        return in;
    }

    friend ostream& operator<<(ostream& out, const POLYNOMIAL& p) {
        if (p.numTerms == 0) {
            out << "0";
            return out;
        }
        for (int i = 0; i < p.numTerms; i++) {
            if (i > 0 && p.terms[i].coeff >= 0) out << " + ";
            else if (p.terms[i].coeff < 0) out << " - ";
            out << fabs(p.terms[i].coeff);
            if (p.terms[i].exp != 0) out << "x^" << p.terms[i].exp;
        }
        return out;
    }
};

int main() {
    POLYNOMIAL p1, p2, pSum, pProd, pCopy;
    cout << "Input Polynomial 1:\n";
    cin >> p1;
    cout << "\nInput Polynomial 2:\n";
    cin >> p2;

    pSum = p1 + p2;
    pProd = p1 * p2;
    pCopy = p1;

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