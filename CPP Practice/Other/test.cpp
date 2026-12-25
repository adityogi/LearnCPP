// #include <bits/stdc++.h>
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

class Solution {
public:
    int findMaximum(int arr[], int N) {
        // Initialize the maximum with the first element.
        int maximum = arr[0];

        // Examine the remaining elements.
        for (int i = 1; i < N; i++) {
            // Update the maximum if a larger element is found.
            if (arr[i] > maximum) {
                maximum = arr[i];
            }
        }

        // Return the largest element.
        return maximum;
    }

    int findMinimum(int arr[], int N) {
        // Initialize the minimum with the first element.
        int minimum = arr[0];

        // Examine the remaining elements.
        for (int i = 1; i < N; i++) {
            // Update the minimum if a smaller element is found.
            if (arr[i] < minimum) {
                minimum = arr[i];
            }
        }

        // Return the smallest element.
        return minimum;
    }
};

int main() {
    // Use the array and size from the first example.
    int arr[] = {1, 2, 3, 4, 5};
    int N = 5;

    // Create an object and find both extreme values.
    Solution obj;
    int maximum = obj.findMaximum(arr, N);
    int minimum = obj.findMinimum(arr, N);

    // Print the maximum first, then the minimum.
    cout << maximum << ' ' << minimum << '\n';
    // Finish the program.
    return 0;
}