/*
You are given an integer array arr of size N and an integer K. Your task is to remove the last K elements from the array and return the modified array.
Example 1:

Input:

nums = [5, 3, 8, 10]
K = 3

Output:

[5]

Explanation:

    The array contains 4 elements. Removing the last 3 elements (3, 8, and 10) leaves only the first element.
    Result: [5]

Example 2:

Input:

nums = [1, 2, 3]
K = 0

Output:

[1, 2, 3]

Explanation:

    Since K = 0, no elements are removed from the end of the array.
    Result: [1, 2, 3]
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> numbers;
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    int ele;
    cout << "Enter elements of array: " << "\n";
    for (int i = 0; i < n; i++) {
        cout << "Enter element: ";
        cin >> ele;
        numbers.push_back(ele);
    }

    int pop;
    cout << "Enter the number of numbers to be removed from end: ";
    cin >> pop;

    for (int j = 0; j < pop; j++) {
        numbers.pop_back();
    }
    cout << endl;

    for (int k = 0; k < numbers.size(); k++) {
        cout << numbers[k] << " ";
    }
    cout << endl;
    return 0;
}