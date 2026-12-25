#include <iostream>
using namespace std;

void Printmatrix(int matrix[][5], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
};

int main() {
    // Taking a matrix as input
    int rows;
    cin >> rows;
    int matrix[rows][5];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 5; j++) {
            cin >> matrix[i][j];
        }
    }

    Printmatrix(matrix, rows, 5);

    return 0;
}