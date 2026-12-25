// Store marks of students present in 3 classes, each class has 5 students.
#include <iostream>
using namespace std;

int main() {
    // 2D Array - Same Data type matrix
    int marks[][5] = {
        {90, 87, 85, 94, 79}, // 0th Index
        {83, 97, 89, 85, 78}, // 1st Index
        {100, 92, 96, 87, 88} // 2nd Index
    }; // Not dynamic in nature, 2nd [] value has to be specified
    // Array element can hold only upto 5 in this case
    /*
    One D Array - marks[index]
    Two D Array - marks[row][column]
    */

    /*
    int value = marks[2][3];
    cout << marks[1][3] << endl;
    // Updating values in Matrix
    marks[1][3] = 56;
    cout << marks[1][3] << endl;

    // Traversing a matrix
    for (int row = 0; row < 3; row++) {
        cout << marks[row] << endl; // Return memory indexes
        for (int col = 0; col < 5; col++) {
            cout << marks[row][col] << " ";
        }
        cout << endl;
    }
    */

    // Taking a matrix as input
    int rows, cols;
    cin >> rows >> cols;
    int matrix[rows][cols];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    cout << "----------------------------" << "\n";

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}