#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec{6, -1};
    for (int i : vec) {
        cout << i << " "; 
    }

    // 2D Vector
    vector<vector<int>> matrix(3, vector<int>(4, -1));
    matrix[0].push_back(7);
    matrix.push_back(vector<int>(10, 9));

    for (int i = 0; i < matrix.size(); i++) {
        for (int j = 0; j < matrix.size(); j++) {
            cout << matrix[i][j] << " "; 
        }
        cout << endl;
    }

    return 0;
}