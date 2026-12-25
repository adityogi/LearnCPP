/*
You are given an integer array arr of size N and a target value. 
Count how many elements equal the target and return the count. 
Use a direct traversal. Return 0 when the target does not appear in the array.
Example 1:
Input: arr = [7, 3, 5, 4, 3, 7], target = 7
Output: 2
Explanation: 7 occurs 2 times in the array

Example 2:
Input: arr = [-1, -1, -1, -1, 3, 7], target = -1
Output: 4
Explanation: -1 occurs 4 times in the array
*/
#include <iostream>
#include <vector>
using namespace std;

int occurences(vector<int> arr, int target) {
    int count = 0;
    for (int i : arr) {
        if (i == target) count += 1;
    }
    return count;
}

int main() {
    int N;
    cin >> N;

    vector<int> values;
    int ele;
    for (int j = 0; j < N; j++) {
        cin >> ele;
        values.push_back(ele);
    }

    int target;
    cin >> target;

    cout << occurences(values, target) << endl;
    return 0;

    // Trace Trap: reaching the end of a non-void function without returning a value is undefined behavior.
}