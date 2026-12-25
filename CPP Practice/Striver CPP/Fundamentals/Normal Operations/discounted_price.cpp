/*
You are given the original price P of an item and its discount percentage D.

Calculate the discount and final price using:

    Discount = (P × D) / 100
    Final Price = P - Discount

Input

    The input contains two space-separated integers P and D, representing the original price and discount percentage.

Output

    Print the final price after applying the discount, rounded to exactly two decimal places. Print the result without labels or trailing spaces.

Example 1:

Input:

1000 20

Output:

800.00

Explanation:

The discount is (1000 × 20) / 100 = 200. Therefore, the final price is 1000 - 200 = 800.00.
Example 2:

Input:

999 15

Output:

849.15

Explanation:

The discount is (999 × 15) / 100 = 149.85. Therefore, the final price is 999 - 149.85 = 849.15.

*/

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    // Your code goes here
        // Your code goes here
    int price, discount;
    cin >> price >> discount;
    if (price > 1000000 && price < 0) {
        cout << "Invalid Input Range";
        return 1;
    } else if (discount > 100 && discount < 0) {
        cout << "Invalid Input Range";
        return 1;
    } else if (price == 1000000) {
        long price = 1000000;
        double d = (price * discount)/100.00;
        cout << fixed << setprecision(2) << (price - d);
        return 0;
    } else {
        double d = (price * discount)/100.00;
        cout << fixed << setprecision(2) << (price - d);
        return 0;
    }
}