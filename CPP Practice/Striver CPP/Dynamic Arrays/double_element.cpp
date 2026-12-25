/*
You are given an array nums of N integers. Your task is to traverse the array and multiply each element by 2. You must update the elements directly within the existing array. Print the elements of the array space separated in a single line.
Example 1:

Input:
nums = [1, 2, 3]

Output:
2 4 6

Explanation:
Initial array: nums = [1, 2, 3]

Traverse the array from left to right and multiply each element by 2 in-place:
    At index 0: nums[0] = 1 * 2 = 2
    At index 1: nums[1] = 2 * 2 = 4
    At index 2: nums[2] = 3 * 2 = 6

Result: The modified array is [2, 4, 6].
Example 2:
Input:
nums = [1, 0, 1]
Output:
2 0 2

Explanation:
Initial array: nums = [1, 0, 1]

Traverse the array from left to right and multiply each element by 2 in-place:
    At index 0: nums[0] = 1 * 2 = 2
    At index 1: nums[1] = 0 * 2 = 0
    At index 2: nums[2] = 1 * 2 = 2

Result: The modified array is [2, 0, 2]
*/
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cout << "Enter the number of integers in array: ";
    cin >> N;

    vector<int> values;
    int ele;
    cout << "Enter the elements of array: " << endl;
    for (int i = 0; i < N; i++) {
        cout << "Enter each element: ";
        cin >> ele;
        values.push_back(ele);
    }
    
    cout << "The modified array is: ";
    for (int j : values) {
        j = j * 2;
        cout << j << " ";
    }
    cout << endl;
    
    return 0;
}