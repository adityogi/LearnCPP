#include <iostream>
using namespace std;

class Solution {
public:
    
    int** transpose(int** arr, int N, int M) {
        int **matrix = new int*[M]; 
        for (int i = 0; i < N; i++) {
            matrix[i] = new int[N];
        }
        
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < M; j++) {
                matrix[i][j] = arr[j][i];
            }
        }
        return matrix;
    }
};


int main() {

    int arr[][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int *p_arr = *arr;

    Solution sol = Solution();
    int **out = sol.transpose(&p_arr, 3, 3);
    for (int i=0; i<3; i++) {
        for (int j=0; j<3; j++) {
            cout << out[i][j] << endl;
        }
    }
    /*
    int one[5] = {1,2,3,4,5};
    int *p_one = new int[5];
    int **matrix = new int*[3];
    // [ *int, *int, *int]
    // matrix[0] = p_one;
    // [ [1,2,3,4,5], *int, *int]
    // { [1,2,3,4,5]
    // [1,2,3,4,5]
    // [1,2,3,4,5] }
    // int *p_two = new int[5]; 
    // matrix[1] = p_two;
    // int *p_three;
    // matrix[2] = p_three;

    for (int i = 0; i<5; i++) {
        p_one[i] = one[i];
    }
    for (int i = 0; i<5; i++) {
        cout << p_one[i] << endl;
    }
    */

    /*
    int arr[][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int N = 3;
    int sum = 0;
    int pos = N - 1;
    // cout << pos << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // cout << i << endl;
            cout << pos << endl;
            sum += arr[i][pos];
            // cout << sum << "----" << endl;
            if (pos > 0) pos -= 1;
            // cout << pos << endl;
        }
    }
    cout << sum;
    */
    return 0;
}