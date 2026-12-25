// #include <bits/stdc++.h>
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    // Your code goes here
    int f1 = 0;
    int f2 = 1;

    int sum = 1;

    int number;
    cin >> number;

    if (number == 0) {
        sum = 0;
    } else if (number == 1) {
        sum = 1;
    } else {
        for (int i = 3; i <= number; i++) {
            int f3 = f2;
            int f1 = f1 + f2;
            cout << f3 << " "<< f1 << endl;
        }
    }
    return 0;
}