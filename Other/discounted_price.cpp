/*
Discounted Price
Basic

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
Now Your Turn!
Pick the correct output for the given input

Input:

2000 30

600.00
1400.00
1700.00
2000.00

Still unsure what the problem is asking ?

Let’s go through a few more examples, step by step, to make it clearer.
Constraints:

    0 <= P <= 1000000
    0 <= D <= 100
*/

#include <bits/stdc++.h>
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