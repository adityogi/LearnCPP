#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec{7, 8, 9};
    vec[2]; // Unchecked Access
    vec.at(6); // Checked Access, througs out of range if the vector index is out of bound.
    if (!vec.empty()) {
        // Both give error if vector is empty
        vec.front(); // Gives first element
        vec.back(); // Gives last element
    } else {
        cout << "Vector is empty";
    }

    vector<int> empty_vec; // Creates empty vector
    empty_vec.empty(); // Returns true
    empty_vec.pop_back(); // pop_back possible for empty vector

    vector<int> zeroes(5); // Vector of 5 elements, filled with zeroes, () ---> size 5
    vector<int> second{5}; // Array with single element 5
    vector<int> filled(5, -1); // Vector of 5 elements filled with -1

    vector<int> values{61, 67, 84}; // Vector filled with values
    values.size(); // Returns 3
    values.empty(); // Returns flase

    cout << &vec[0] << endl << &vec[1] << endl << &vec[2] << endl;

    // Growing Vectors with push-back
    vector<int> app_vec;

    cout << "Size before appending: " << app_vec.size();
    app_vec.push_back(8); // Appending 8 to empty vector
    app_vec.push_back(3);
    app_vec.push_back(9);
    app_vec.emplace_back(1); // Does the same thing as push_back
    cout << "Size after appending: " << app_vec.size();

    // Removing elelments with pop_back
    if (!app_vec.empty()) {
        int removed = app_vec.back();
        app_vec.pop_back(); // Removes last element form array without returning it.
    }

    // Traversing a vector
    vector<int> trav{10, 7, 9, 54, 67};
    int n = trav.size();

    // Indexed Traversal
    for (int i = 0; i < n; i++) {
        cout << trav[i] << " ";
    }
    cout << endl;

    // Alternate: Range based Traversal
    for (int val: trav) {
        cout << val << " "; // Gives copy of reference
    }

    // Modifying every element - Traverse with Reference and change elements
    // int value ---> copy
    // int& value ---> Actual Element
    for (int& value: trav) {
        value *= 2; // Multiplying every element in trav vector with 2
    }

    for (int val: trav) {
        cout << val << " "; // Gives copy of reference
    }
    cout << endl;

    // Passing Vectors to functions

    /*
    Create an independent copy inside function: 
    void changeCopy(vector<int> values) {}

    Pass original vector and allow caller to modify it
    void DoubleValues(vector<int>&values) {}

    Pass original vector and dont allow caller to verify it
    int findSum(const vetor<int>& trav) {}
    */

    // Returning vectors:


    // Reserving size of Vectors
    vector<int> capacity;
    capacity.reserve(100); // Reserves storage, allocating space for storage
    // Plans storage capacity - allocates 100 contigous memory locations
    capacity.size(); // Returns 0 as size dosnt change
    capacity.push_back(10); // Size increase by 1

    // Resizing
    vector<int> valuez;
    valuez.resize(100); // Changes the size by creating or removing elements
    // Both size and capacity is 100

    return 0;
}